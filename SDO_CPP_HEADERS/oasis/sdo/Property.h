/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA Property class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef PROPERTY_H_
#define PROPERTY_H_

#include "oasis/sdo/DataObject.h"
#include "oasis/sdo/SDODate.h"
#include <string>
#include <cstdlib>

namespace oasis {
namespace sdo {

class Type;
class PropertyList;

/**
 *
 * A representation of a property in the type of a data object.
 */

class Property : public DataObject {
public:
	virtual ~Property();

	/**
	 * Returns the name of the Property.
	 * @return the Property name.
	 */
 	virtual const std::string getName() const = 0;

	/**
 	 * Returns the alias at index n of the list of aliases.
 	 * @param index the index of the alias name to get
 	 * @return the alias name at the specified index.
 	 * @see getAliasCount
 	 */
	virtual const std::string getAlias(size_t index = 0) const = 0;

	/**
	 * Rerurns the the number of aliases for this Property
	 * @return the number of aliases for this Property
	 */
	virtual size_t getAliasCount() const = 0;

	/**
	 * Returns the type of the Property.
	 * @return the Property type.
	 */
	virtual const Type& getType() const = 0;

	/**
	 * Returns whether the Property is many-valued.
	 * @return <code>true</code> if the Property is many-valued.
	 */
	virtual bool isMany() const = 0;

	/**
	 * Returns whether the Property is containment, i.e., whether it represents by-value composition.
	 * @return <code>true</code> if the Property is containment.
	 */
	virtual bool isContainment() const = 0;

 	/**  isReference is true if the property value is not contained
	 *
	 * IsReference returns true if this property represents a DataObjectType,
	 * and that DataObjectType is not contained. I.E the property value is a pointer
	 * to a DataObject somewhere else in the graph not an actual value.
	 */
	virtual bool isReference() const = 0;

	/**
	 * Returns the containing type of this Property.
	 * @return the Property's containing type.
	 * @see Type#getProperties()
	 */
	virtual const Type& getContainingType() const = 0;

	/**
	 * Returns true if values for this Property cannot be modified using the SDO APIs.
	 * When true, DataObject.set(Property property, Object value) throws an exception.
	 * Values may change due to other factors, such as services operating on DataObjects.
	 * @return true if values for this Property cannot be modified.
	 */
	virtual bool isReadOnly() const = 0;

	/**
	 * Returns the opposite Property if the Property is bi-directional or null otherwise.
	 * @return the opposite Property if the Property is bi-directional or null
	 */
	virtual const Property* getOpposite() const = 0;

	/**
	 * Returns whether or not this is an open content Property.
	 * @return true if this property is an open content Property.
	 */
	virtual bool isOpenContent() const = 0;

	/**
	 * Returns whether or not this property is a key property for its containing Type.
	 * @return true if this property is a key property.
	 */
	virtual bool isKey() const = 0;

	/**
	 * Returns whether or not instances of this property can be set to null. The effect of calling set(null) on a non-nullable
	 * property is not specified by SDO.
	 * @return true if this property is nullable.
	 */
	virtual bool isNullable() const = 0;

	/**
	 * A property value may be set or unset. If unset, requests to the
	 * data object for the value will return a default if there is one.
	 * If the property is not defaulted, an unspecified value will be
	 * returned. (This value will probably be zero).
	 * @return true if this property has a default value.
	 */
	virtual bool isDefaulted() const = 0;

	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @param val the <code>byte[]</code> value of the specified property.
	 * @param max the maximum number of <code>bytes</code> to place in the buffer
	 * @return the actual number of <code>bytes</code> placed in the buffer
	 */
	virtual size_t      getBytesDefault(char* val, size_t max) const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>boolean</code>.
	 */
	virtual bool        getBooleanDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>byte</code>.
	 */
	virtual int8_t      getByteDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>unsigned byte</code>.
	 */
	virtual uint8_t     getUnsignedByteDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>char</code>.
	 */
	virtual wchar_t     getCharacterDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>short</code>.
	 */
	virtual int16_t     getShortDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>unsigned short</code>.
	 */
	virtual uint16_t    getUnsignedShortDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>int</code>.
	 */
	virtual int32_t     getIntDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>unsigned int</code>.
	 */
	virtual uint32_t    getUnsignedIntDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>long</code>.
	 */
	virtual int64_t     getLongDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>unsigned long</code>.
	 */
	virtual uint64_t    getUnsignedLongDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>float</code>.
	 */
	virtual float       getFloatDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>double</code>.
	 */
	virtual long double getDoubleDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>date</code>.
	 */
	virtual const SDODate& getDateDefault() const = 0;
	/**
	 * Returns the default value this Property will have in a {@link DataObject data object}
	 * where the Property hasn't been set.
	 * @return the default value as a <code>string</code>.
	 */
    virtual const std::string getStringDefault() const = 0;
	/**
	 * Returns the length of the buffer required to hold the contents of the default value.
	 * @return the length of the buffer required to hold the contents of the default value.
	 */
	virtual size_t getDefaultLength() const = 0;

	/**
	 * Returns a read-only List of instance Properties available on this Property.
	 * <p>
	 * This list includes, at a minimum, any open content properties (extensions) added to
	 * the object before {@link TypeHelper#define(const DataObjectPtr&) defining
	 * the Property's Type}.
	 * @return the List of instance Properties on this Property.
	 */
	virtual const PropertyList& getInstanceProperties() const = 0;

};

}
}

#endif /* PROPERTY_H_ */
