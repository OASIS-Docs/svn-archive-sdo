/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA XSDHelper class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef XSDHELPER_H_
#define XSDHELPER_H_

#include "oasis/sdo/RefCountingPointer.h"
#include <string>
#include <map>
#include <iostream>

namespace oasis {
namespace sdo {

class Type;
class Property;
class TypeList;

/**
 * Provides access to additional information when the
 * Type or Property is defined by an XML Schema (XSD).
 * In case Types or Properties are not defined from an XML Schema,
 * methods return information corresponding to what would be the generated XSD.
 * Defines Types from an XSD.
*/
class XSDHelper {
public:
	virtual ~XSDHelper();

	/**
	 * Define the XML Schema as Types.
	 * The Types are available through {@link TypeHelper#getType}.
	 * @param schemaFile file to read the XML Schema from.
	 * @return the defined Types. Not all of the XML Schema types cause an SDO
	 *   type to be defined (for example in case of duplicates), the returned
	 *   list only includes the newly defined types.
	 * @throws SDOIllegalArgumentException if the Types could not be defined.
	 */
	virtual const TypeList& defineFile(const std::string& schemaFile) = 0;
	/**
	 * Define the XML Schema as Types.
	 * The Types are available through {@link TypeHelper#getType}.
	 * @param schema istream to read the XML Schema from.
	 * @return the defined Types. Not all of the XML Schema types cause an SDO
	 *   type to be defined (for example in case of duplicates), the returned
	 *   list only includes the newly defined types.
	 * @throws SDOIllegalArgumentException if the Types could not be defined.
	 */
	virtual const TypeList& define(std::istream& schema) = 0;
	/**
	 * Define the XML Schema as Types.
	 * The Types are available through {@link TypeHelper#getType}.
	 * @param schema the XML Schema.
	 * @return the defined Types. Not all of the XML Schema types cause an SDO
	 *   type to be defined (for example in case of duplicates), the returned
	 *   list only includes the newly defined types.
	 * @throws SDOIllegalArgumentException if the Types could not be defined.
	 */
	virtual const TypeList& define(const std::string& schema) = 0;

	/**
	 * Generate an XML Schema Declaration (XSD) from Types.
	 * Same as generate(types, null);
	 * @param types a List containing the Types
	 * @return a String containing the generated XSD.
	 * @throws SDOIllegalArgumentException if the XSD could not be generated.
	 */
	virtual std::string generate(const TypeList& types) const = 0;
	/**
	 * Generate an XML Schema Declaration (XSD) from Types.
	 * Round trip from SDO to XSD to SDO is supported.
	 * Round trip from XSD to SDO to XSD is not supported.
	 *  Use the original schema if one exists instead of generating a new one, as
	 *  the generated XSD validates a different set of documents than the original XSD.
	 * Generating an XSD does not affect the XSDHelper or the Types.
	 * The Types must all have the same URI.
	 * The result is a String containing the generated XSD.
	 * All Types referenced with the same URI will be generated in the XSD
	 *  and the list will be expanded to include all types generated.
	 * Any Types referenced with other URIs will cause
	 *  imports to be produced as appropriate.
	 * Imports will include a schemaLocation if a Map is provided with an entry
	 *  of the form key=import target namespace, value=schemaLocation
	 * @param types a List containing the Types
	 * @param namespaceToSchemaLocation map of target namespace to schema locations or null
	 * @return a String containing the generated XSD.
	 * @throws SDOIllegalArgumentException if the XSD could not be generated.
	 */
	virtual std::string generate(const TypeList& types,
			                     std::map<std::string, std::string> namespaceToSchemaLocation) const = 0;
	/**
	 * Returns the namespace URI as declared in the XSD. If the XSD has
	 * no namespace URI, then <code>""</code> is returned.
	 * @param type to return namespace URI for
	 * @return the namespace URI as declared in the XSD.
	 */
	virtual const std::string getNamespaceURI(const Type& type) const = 0;
	/**
	 * Returns the namespace URI as declared in the XSD. If the XSD has
	 * no namespace URI, then <code>""</code> is returned.
	 * @param property to return namespace URI for.
	 * @return the namespace URI as declared in the XSD.
	 */
	virtual const std::string getNamespaceURI(const Property& property) const = 0;

	/**
	 * Returns the local name as declared in the XSD.
	 * @param type to return local name for.
	 * @return the local name as declared in the XSD.  If <code>type</code>
	 * is one of the predefined SDO types, the result is undefined.
	 */
	virtual const std::string getLocalName(const Type& type) const = 0;
	/**
	 * Returns the local name as declared in the XSD.
	 * @param property to return local name for.
	 * @return the local name as declared in the XSD.
	 */
	virtual const std::string getLocalName(const Property& property) const = 0;

	/**
	 * Returns true if the property is declared as an attribute in the XSD.
	 * Returns false if not known or for advanced cases.
	 * It is possible for both isAttribute and isElement to return false
	 * but they will not both return true.
	 * @param property to identify if an attribute.
	 * @return true if the property is declared as an attribute in the XSD.
	 */
	virtual bool isAttribute(const Property& property) const = 0;

	/**
	 * Returns true if the property is declared as an element in the XSD.
	 * Returns false if not known or for advanced cases.
	 * It is possible for both isAttribute and isElement to return false
	 * but they will not both return true.
	 * @param property to identify if an element.
	 * @return true if the property is declared as an element in the XSD.
	 */
	virtual bool isElement(const Property& property) const = 0;

	/**
	 * Returns true if the Type is declared to contain mixed content.
	 * A DataObject's mixed content values are typically accessed via a Sequence.
	 * @param type to identify if mixed content.
	 * @return true if the Type is declared to contain mixed content.
	 */
	virtual bool isMixed(const Type& type) const = 0;

	/**
	 * Indicates if this helper contains XSD information for the specified type.
	 * @param type the type.
	 * @return true if this helper contains XSD information for the specified type.
	 */
	virtual bool isXSD(const Type& type) const = 0;

	/**
	 * Returns the Property of a Type defined by the element or attribute with
	 *  the specified name and targetNamespace uri.
	 * @param type The Property's Type.
	 * @param uri The uri of the targetNamespace.
	 * @param propertyName The name of the element or attribute.
	 * @param isElement is true for elements, false for attributes.
	 * @return the requested Property, or null if not found.
	 */
	virtual const Property& getProperty(const Type& type,
                                        const std::string& uri,
                                        const std::string& propertyName,
                                        bool isElement) const = 0;

	/**
	 * Returns an instance Property defined by the element or attribute with
	 *  the specified name and targetNamespace uri.
	 * @param dataObject The DataObject containing the instance Property.
	 * @param uri The uri of the targetNamespace.
	 * @param propertyName The name of the element or attribute.
	 * @param isElement is true for elements, false for attributes.
	 * @return the requested instance Property, or null if not found.
	 */
	virtual const Property& getInstanceProperty(const DataObjectPtr& dataObject,
                                                const std::string& uri,
                                                const std::string& propertyName,
                                                bool isElement) const = 0;
	/**
	 * Returns the Property defined by the named global element or attribute
	 *   in the targetNamespace uri, or null if not found. If the SDO name for a
	 * property is different than the XSD name, then only the XSD name is used
	 * for the lookup. Passing in <code>null</code> or <code>""</code> for the
	 * <code>uri</code> parameter means that an element/attribute defined in a
	 * Schema with no target namespace will be returned.
	 * @param uri The uri of the targetNamespace.
	 * @param propertyName The name of the global property.
	 * @param isElement is true for global elements, false for global attributes.
	 * @return the Property defined by the named global element or attribute
	 *   in the targetNamespace uri, or null if not found.
	 */
	virtual const Property& getGlobalProperty(const std::string& uri,
	                                          const std::string& propertyName,
	                                          bool isElement) const = 0;

	/**
	 * Return the appinfo declared for this Type and source.
	 * The appinfo start and end tags and content are returned.
	 * The xml namespace context is preserved in the appinfo element.
	 * If more than one appinfo with the same source is declared on the same
	 * Type their contents are concatenated.
	 * @param type the type with the appinfo declaration
	 * @param source the source of the appinfo declaration.
	 * @return the appinfo declared for this Type and source.
	 */
	virtual const std::string getAppinfo(const Type& type, const std::string& source) const = 0;
	/**
	 * Return the content of the appinfo declared for this Property and source.
	 * If the property is defined by ref= the appinfo of the referenced
	 * element or attribute is included.
	 * The appinfo start and end tags and content are returned.
	 * The xml namespace context is preserved in the appinfo element.
	 * If more than one appinfo with the same source is declared on the same
	 * Type their contents are concatenated.
	 * @param property the Property with the appinfo declaration
	 * @param source the source of the appinfo declaration.
	 * @return the appinfo declared for this Property and source.
	 */
	virtual const std::string getAppinfo(const Property& property, const std::string& source) const = 0;

};

}
}

#endif /* XSDHELPER_H_ */
