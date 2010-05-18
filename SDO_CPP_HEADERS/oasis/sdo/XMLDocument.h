/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA XMLDocument class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef XMLDOCUEMNT_H_
#define XMLDOCUEMNT_H_

#include "oasis/sdo/RefCountingPointer.h"
#include <string>

namespace oasis {
namespace sdo {

/**
 * Represents an XML Document containing a tree of DataObjects.
 *
 * An example XMLDocument fragment is:
 * <pre>
 * <?xml version="1.0"?>
 * &lt;purchaseOrder orderDate="1999-10-20">
 * </pre>
 *
 * created from this XML Schema fragment:
 * <pre>
 * <xsd:schema xmlns:xsd="http://www.w3.org/2001/XMLSchema">
 *   <xsd:element name="purchaseOrder" type="PurchaseOrderType"/>
 *   <xsd:complexType name="PurchaseOrderType">
 * </pre>
 *
 * Upon loading this XMLDocument:
 * <ul>
 * <li>  DataObject is an instance of Type PurchaseOrderType. </li>
 * <li>  RootElementURI is null because the XSD has no targetNamespace URI. </li>
 * <li>  RootElementName is purchaseOrder. </li>
 * <li>  Encoding is null because the document did not specify an encoding. </li>
 * <li>  XMLDeclaration is true because the document contained an XML declaration. </li>
 * <li>  XMLVersion is 1.0 </li>
 * <li>  SchemaLocation and noNamespaceSchemaLocation are null because they are
 *     not specified in the document. </li>
 * </ul>
 *
 * When saving the root element, if the type of the root dataObject is not the
 *   type of global element specified by rootElementURI and rootElementName,
 *   or if a global element does not exist for rootElementURI and rootElementName,
 *   then an xsi:type declaration is written to record the root DataObject's Type.
 *
 * When loading the root element and an xsi:type declaration is found
 *   it is used as the type of the root DataObject.  In this case,
 *   if validation is not being performed, it is not an error if the
 *   rootElementName is not a global element.
 */
class XMLDocument {
public:
	virtual ~XMLDocument();

	/**
	 * Return the root DataObject for the XMLDocument.
	 * @return root DataObject for the XMLDocument.
	 */
	virtual DataObjectPtr getRootDataObject() const = 0;

	/**
	 * Return the name of the root element.
	 * The root element is a global element of the XML Schema
	 *   with a type compatible to the DataObject.
	 * @return the name of the root element.
	 */
	virtual const std::string& getRootElementName() const = 0;

	/**
	 * Return the targetNamespace URI for the root element.
	 * If there is no targetNamespace URI, the value is null.
	 * The root element is a global element of the XML Schema
	 *   with a type compatible to the DataObject.
	 * @return the targetNamespace URI for the root element.
	 */
	virtual const std::string& getRootElementURI() const = 0;

	/**
	 * Return the XML encoding of the document, or null if not specified.
	 * The default value is "UTF-8".
	 * Specification of other values is implementation-dependent.
	 * @return the XML encoding of the document, or null if not specified.
	 */
	virtual const std::string& getEncoding() const = 0;

	/**
	 * Set the XML encoding of the document, or null if not specified.
	 * @param encoding
	 */
	virtual void setEncoding(const std::string& encoding) = 0;

	/**
	 * Return the XML declaration of the document.  If true,
	 *   XMLHelper save() will produce a declaration of the form:
	 * <?xml version="1.0" encoding="UTF-8"?>
	 *   Encoding will be suppressed if getEncoding() is null.
	 * The default value is true.
	 * @return the XML declaration of the document.
	 */
	virtual bool getXMLDeclaration() const = 0;

	/**
	 * Set the XML declaration version of the document.
	 * @param xmlDeclaration the XML declaration version of the document.
	 */
	virtual void setXMLDeclaration(bool xmlDeclaration) = 0;

	/**
	 * Return the XML version of the document, or null if not specified.
	 * The default value is "1.0".
	 * Specification of other values is implementation-dependent.
	 * @return the XML version of the document, or null if not specified.
	 */
	virtual const std::string& getXMLVersion() const = 0;

	/**
	 * Set the XML version of the document, or null if not specified.
	 * @param xmlVersion the XML version of the document, or null if not specified.
	 */
	virtual void setXMLVersion(const std::string& xmlVersion) = 0;

	/**
	 * Return the value of the schemaLocation declaration
	 * for the http://www.w3.org/2001/XMLSchema-instance namespace in the
	 * root element, or null if not present.
	 * @return the value of the schemaLocation declaration,
	 * or null if not present.
	 */
	virtual const std::string& getSchemaLocation() const = 0;

	/**
	 * Sets the value of the schemaLocation declaration
	 * for the http://www.w3.org/2001/XMLSchema-instance namespace in the
	 * root element, or null if it should not be present.
	 * @param schemaLocation the value of the schemaLocation declaration, or null.
	 */
	virtual void setSchemaLocation(const std::string& schemaLocation) = 0;

	/**
	 * Return the value of the noNamespaceSchemaLocation declaration
	 * for the http://www.w3.org/2001/XMLSchema-instance namespace in the
	 * root element, or null if not present.
	 * @return the value of the noNamespaceSchemaLocation declaration,
	 * or null if not present.
	 */
	virtual const std::string& getNoNamespaceSchemaLocation() const = 0;

	/**
	 * Sets the value of the noNamespaceSchemaLocation declaration
	 * for the http://www.w3.org/2001/XMLSchema-instance namespace in the
	 * root element, or null if it should not be present.
	 * @param noNamespaceSchemaLocation the value of the noNamespaceSchemaLocation declaration, or null.
	 */
	virtual void setNoNamespaceSchemaLocation(const std::string& noNamespaceSchemaLocation) = 0;

};

}
}

#endif /* XMLDOCUEMNT_H_ */
