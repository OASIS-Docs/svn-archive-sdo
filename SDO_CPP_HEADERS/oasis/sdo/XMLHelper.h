/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA XMLHelper class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef XMLHELPER_H_
#define XMLHELPER_H_

#include "oasis/sdo/XMLDocument.h"
#include "oasis/sdo/RefCountingPointer.h"
#include <string>
#include <iostream>

namespace oasis {
namespace sdo {

/**
 * A helper to convert XML documents into DataObects and
 * DataObjects into XML documnets.
 */
class XMLHelper {
public:
	virtual ~XMLHelper();

	/**
	 * Creates and returns an XMLDocument from the file.
	 * By default does not perform XSD validation.
	 * @param xmlFile specifies the file to read from
     * @param targetNamespaceURI specifies the URI of the document for relative schema locations
	 * @return the new XMLDocument loaded
	 * @throws SDOXMLParserException for errors in XML parsing or
	 *   implementation-specific validation.
	 */
	virtual XMLDocumentPtr loadFile(const std::string& xmlFile,
			                        const std::string& targetNamespaceURI=0) const = 0;
	/**
	 * Creates and returns an XMLDocument from the istream.
	 * By default does not perform XSD validation.
	 * @param inXml specifies the istream to read from
     * @param targetNamespaceURI specifies the URI of the document for relative schema locations
	 * @return the new XMLDocument loaded
	 * @throws SDOXMLParserException for errors in XML parsing or
	 *   implementation-specific validation.
	 */
	virtual XMLDocumentPtr load(std::istream& inXml,
			                    const std::string& targetNamespaceURI=0) const = 0;
	/**
	 * Creates and returns an XMLDocument from the input String.
	 * By default does not perform XSD validation.
	 * @param inXml specifies the String to read from
     * @param targetNamespaceURI specifies the URI of the document for relative schema locations
	 * @return the new XMLDocument loaded
	 * @throws SDOXMLParserException for errors in XML parsing or
	 *   implementation-specific validation.
	 */
	virtual XMLDocumentPtr load(const std::string& inXml,
		                        const std::string& targetNamespaceURI=0) const = 0;

	/**
	 * Serializes an XMLDocument as an XML document into the file.
	 * If the DataObject's Type was defined by an XSD, the serialization
	 *   will follow the XSD.
	 * Otherwise the serialization will follow the format as if an XSD
	 *   were generated as defined by the SDO specification.
	 * The file will be closed after writing.
	 * Does not perform validation to ensure compliance with an XSD.
	 * @param doc specifies XMLDocument to be saved
	 * @param xmlFile specifies the file to write to.
	 * @throws SDOIllegalArgumentException if the dataObject tree
	 *   is not closed or has no container.
	 */
	virtual void save(const XMLDocumentPtr doc, const std::string& xmlFile) const = 0;
	/**
	 * Saves the DataObject as an XML document with the specified root element.
	 * @param dataObject specifies DataObject to be saved
	 * @param rootElementURI the Target Namespace URI of the root XML element
	 * @param rootElementName the Name of the root XML element
	 * @param xmlFile specifies the file to write to.
	 * @throws SDOIllegalArgumentException if the dataObject tree
	 *   is not closed or has no container.
	 */
	virtual void save(const DataObjectPtr& dataObject,
		              const std::string& rootElementURI,
		              const std::string& rootElementName,
		              const std::string& xmlFile) const = 0;

	/**
	 * Serializes an XMLDocument as an XML document into the otream.
	 * If the DataObject's Type was defined by an XSD, the serialization
	 *   will follow the XSD.
	 * Otherwise the serialization will follow the format as if an XSD
	 *   were generated as defined by the SDO specification.
	 * The OutputStream will be flushed after writing.
	 * Does not perform validation to ensure compliance with an XSD.
	 * @param doc specifies XMLDocument to be saved
	 * @param outXml specifies the ostream to write to.
	 * @throws SDOIllegalArgumentException if the dataObject tree
	 *   is not closed or has no container.
	 */
	virtual void save(const XMLDocumentPtr doc, std::ostream& outXml) const = 0;
	/**
	 * Saves the DataObject as an XML document with the specified root element.
	 * @param dataObject specifies DataObject to be saved
	 * @param rootElementURI the Target Namespace URI of the root XML element
	 * @param rootElementName the Name of the root XML element
	 * @param outXml specifies the ostream to write to.
	 * @throws SDOIllegalArgumentException if the dataObject tree
	 *   is not closed or has no container.
	 */
	virtual void save(const DataObjectPtr& dataObject,
		              const std::string& rootElementURI,
		              const std::string& rootElementName,
		              std::ostream& outXml) const = 0;

	/**
	 * Returns an XMLDocument saved as an XML document in a
	 * serialization technology independent format.
	 * Does not perform validation to ensure compliance with an XSD.
	 * @param doc specifies XMLDocument to be saved
	 * @return the saved XML document as a string
	 * @throws SDOIllegalArgumentException if the dataObject tree
	 *   is not closed or has no container.
	 */
	virtual std::string save(const XMLDocumentPtr doc) const = 0;
	/**
	 * Returns the DataObject saved as an XML document with the specified root element.
	 * @param dataObject specifies DataObject to be saved
	 * @param rootElementURI the Target Namespace URI of the root XML element
	 * @param rootElementName the Name of the root XML element
	 * @return the saved XML document as a string
	 * @throws SDOIllegalArgumentException if the dataObject tree
	 *   is not closed or has no container.
	 */
	virtual std::string save(const DataObjectPtr& dataObject,
		                     const std::string& rootElementURI,
		                     const std::string& rootElementName) const = 0;

	/**
	 * Creates an XMLDocument with the specified XML rootElement for the DataObject.
	 * @param dataObject specifies DataObject to be saved
	 * @param rootElementURI the Target Namespace URI of the root XML element
	 * @param rootElementName the Name of the root XML element
	 * @return XMLDocument a new XMLDocument set with the specified parameters.
	 */
	virtual XMLDocumentPtr createDocument(const DataObjectPtr& dataObject,
		                                  const std::string& rootElementURI,
		                                  const std::string& rootElementName) const = 0;

};

}
}

#endif /* XMLHELPER_H_ */
