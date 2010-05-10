/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA TypeHelper class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef TYPEHELPER_H_
#define TYPEHELPER_H_

#include "oasis/sdo/RefCountingPointer.h"
#include <string>

namespace oasis {
namespace sdo {

class Type;
class TypeList;
class Property;
class DataObjectList;

/**
 * Look up a Type given the uri and typeName or interfaceClass.
 * SDO Types are available through the
 *   getType(TypeHelper.SDO_URI, typeName) method.
 * Defines Types from DataObjects.
 */
class TypeHelper {
public:
	virtual ~TypeHelper();

	/**
	 * Returns the Type specified by typeName with the given uri,
	 *   or null if not found. If the XSD uri (in the case of built-in Schema types)
	 * or the XSD typeName (in case an sdo:name annotation has been used)
	 * are different from the SDO name and uri (as returned by type.getURI())
	 * and type.getName()), only the SDO uri and name are used for the lookup.
	 * <br>If <code>null</code> or <code>""</code> is passed as the value of the
	 * <code>uri</code> parameter, then a type with no URI will be returned,
	 * if found.
	 * @param uri The uri of the Type - type.getURI();
	 * @param typeName The name of the Type - type.getName();
	 * @return the Type specified by typeName with the given uri,
	 *   or null if not found.
	 */
	virtual const Type& getType(const std::string& uri, const std::string& typeName) const = 0;

	/**
	 * Returns a List of all the types available within this helper context. Useful for
	 * validating whether a data object is of the correct type to be
	 * usable.
	 * @return a List of Types defined in a context
	 */
	virtual const TypeList& getTypes() const = 0;

	/**
	 * Define the DataObject as a Property for setting open content.
	 * The containing Type of the open content property is not specified by SDO.
	 * If the specified uri is not null the defined property is accessible through
	 * TypeHelper.getOpenContentProperty(uri, propertyName).
	 * If a null uri is specified, the location and management of the open content property
	 * is not specified by SDO.
	 * @param uri the namespace URI of the open content Property or null.
	 * @param prop the Property being defined.
	 * @return the defined open content Property.
	 * @throws SDOIllegalArgumentException if the Property could not be defined.
	 */
	virtual const Property& defineOpenContentProperty(const std::string& uri,
	                                                  const Property& prop) = 0;

	/**
	 * Get the open content (global) Property with the specified uri and name, or null
	 * if not found. If the Schema name of the Property is different than its SDO name,
	 * only the SDO name is used for the lookup.
	 * <br>If <code>null</code> or <code>""</code> is passed as the value of the
	 * <code>uri</code> parameter, then a Property with no URI will be returned.
	 * (for example, a property mapped from a global element in an XSD with no target namespace)
	 * @param uri the namespace URI of the open content Property.
	 * @param name the name of the open content Property.
	 * @return the global Property.
	 */
	virtual const Property* getOpenContentProperty(const std::string& uri,
	                                               const std::string& name) const = 0;

	/**
	 * Define the DataObject as a Type.
	 * The Type is available through {@link TypeHelper#getType} methods.
	 * If a type with the same name already exists, it is returned and no new definition takes place.
	 * If the <code>uri</code> property of the type to be defined is set to <code>""</code>, then the
	 * resulting type will have no uri, same as if the <code>uri</code> property was set to <code>null</code>.
	 * @param type the DataObject representing the Type.
	 * @return the defined Type.
	 * @throws SDOIllegalArgumentException if the Type could not be defined.
	 */
	virtual const Type& define(const DataObjectPtr& type) = 0;

	/**
	 * Define the list of DataObjects as Types.
	 * The Types are available through {@link TypeHelper#getType} methods.
	 * The output list will contain, for every item in the input list, either
	 * the Type newly defined or a pre-existing Type in case a Type with the
	 * given name already exists,  followed by any other types defined as a
	 * result of this call.
	 * @param types a List of DataObjects representing the Types.
	 * @return the defined Types.
	 * @throws SDOIllegalArgumentException if the Types could not be defined.
	 */
	virtual const TypeList& define(const DataObjectList& types) = 0;

	/**
	 * The URI for the default SDO type namespace
	 */
	static const char* SDOTypeNamespaceURI;
};

}
}

#endif /* TYPEHELPER_H_ */
