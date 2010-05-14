/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA Type class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef TYPE_H_
#define TYPE_H_

#include "oasis/sdo/DataObject.h"
#include "oasis/sdo/SDODate.h"
#include "oasis/sdo/RefCountingPointer.h"
#include <string>
#include <cstdlib>

namespace oasis {
namespace sdo {

class Property;
class PropertyList;
class TypeList;

/**
 * A representation of the type of a {@link Property property} of a {@link DataObject data object}.
 */
class Type : public DataObject {
public:
	/** \enum Types
	 *
	 * The enumerator for all DataType and abstract types. All DataObjectType types
	 * appear as a Type::Types of DataObjectType.
	 * otherTypes, ChangeSumamryType and TextType are not used by client code.
	 */
	enum Types
	{
		// Zero is a value for 'unknown type; - all data objects'
		OtherTypes = 0,
		DecimalType,
		IntegerType,
		BooleanType,
		ByteType,
		BytesType,
		CharacterType,
		DateType,
		DoubleType,
		FloatType,
		IntType,
		LongType,
		ShortType,
		StringType,
		UriType,
		DataObjectType,
		ChangeSummaryType,
		TextType,
		OpenType,
		UnsignedByteType,
		UnsignedIntType,
		UnsignedLongType,
		UnsignedShortType,
		TypeType,
		PropertyType,
		WrapperType,
		num_types
	};

	virtual ~Type();

	/**
	 * Returns the name of the type.
	 * @return the type name.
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
	 * Rerurns the the number of aliases for this Type
	 * @return the number of aliases for this Type
	 */
	virtual size_t getAliasCount() const = 0;

	/**
	 * Returns the List of base Types for this Type.  The List is empty
	 * if there are no base Types.  XSD extension and restrictions and
	 * C++ derrived classes are mapped to this list.
	 * @return the List of base Types for this Type.
	 */
	virtual const TypeList& getBaseTypes() const = 0;

	/**
	 * Returns the key type of this type, or null, if the type does not have any key properties.
	 * @return the key type of this type.
	 */
	virtual const Type& getKeyType() const = 0;

	/**
	 * Returns the namespace URI of the type or <code>null</code> if the type has no URI
	 * (for example it was generated from a Schema with no target namespace).
	 * @return the namespace URI.
	 */
	virtual const std::string getURI() const = 0;

	/**
	 * Returns whether the specified object is an instance of this type.
	 * @param object the object in question.
	 * @return <code>true</code> if the object is an instance.
	 */
	virtual bool isInstance(const DataObjectPtr& object) const = 0;

	/**
	 * Returns the List of the {@link Property Properties} of this type.
	 * @return the Properties of the type.
	 * @see Property#getContainingType
	 */
	virtual const PropertyList& getProperties() const = 0;

	/**
	 * Returns the Properties declared in this Type as opposed to
	 * those declared in base Types.
	 * @return the Properties declared in this Type.
	 */
	virtual const PropertyList& getDeclaredProperties() const = 0;

	/**
	 * Returns a read-only List of instance Properties available on this Type.
	 * <p>
	 * This list includes, at a minimum, any open content properties (extensions) added to
	 * the object before {@link TypeHelper#define(const DataObjectPtr&) defining
	 * the Type's Type}. Implementations may, but are not required to in the 2.1 version
	 * of SDO, provide additional instance properties.
	 * @return the List of instance Properties on this Type.
	 */
	virtual const PropertyList&  getInstanceProperties() const = 0;

	/**
	 * Returns from {@link #getProperties all the Properties} of this type, the one with the specified name.
	 * @param propertyName the name of the Property to get
	 * @return the Property with the specified name.
	 * @see #getProperties
	 */
    virtual const Property& getProperty(const std::string propertyName) const = 0;
	/**
	 * Returns from {@link #getProperties all the Properties} of this type, the one with the specified index.
	 * @param index the index of the Property to get
	 * @return the Property with the specified name.
	 * @see #getProperties
	 */
    virtual const Property& getProperty(size_t index) const = 0;

	/**
	 * This member function returns a property index for a named property
	 * @param propertyName name of the property to get the index for
	 * @return the index of the specified index.
	 */
	virtual size_t getPropertyIndex(const char * propertyName) const = 0;

	/**
	 * Indicates if this Type specifies Sequenced DataObjects.
	 * Sequenced DataObjects are used when the order of values
	 * between Properties must be preserved.
	 * When true, a DataObject will return a Sequence.  For example,
	 * <pre>
	 *  Sequence elements = dataObject.{@link DataObject#getSequence() getSequence}();
	 * </pre>
	 * @return true if this Type specifies Sequenced DataObjects.
	 */
	virtual bool isSequenced() const = 0;

	/**
	 * Indicates if this Type allows any form of open content.  If false,
	 * dataObject.getInstanceProperties() must be the same as
	 * dataObject.getType().getProperties() for any DataObject dataObject of this Type.
	 * @return true if this Type allows open content.
	 */
	virtual bool isOpen() const = 0;

	/**
	 * Indicates if this Type is abstract.  If true, this Type cannot be
	 * instantiated.  Abstract types cannot be used in DataObject or
	 * DataFactory create methods.
	 * @return true if this Type is abstract.
	 */
	virtual bool isAbstract() const = 0;

	/**
	 * Indicates if this Type specifies DataTypes (true) or DataObjects (false).
	 * When false, any object that is an instance of this type
	 * also implements the DataObject interface.
	 * True for simple types such as Strings and numbers.
	 * For any object:
	 * <pre>
	 *   isInstance(object) && !isDataType() implies
	 *   DataObject.class.isInstance(object) returns true.
	 * </pre>
	 * @return true if Type specifies DataTypes, false for DataObjects.
	 */
	virtual	bool isDataType() const = 0;

	/**
	 * A WrapperType is a DataObject wrapper of a DataType. The Type contains
	 * one Property named value.
	 * @return true if Type is a Wrapper Type
	 */
	virtual	bool isWrapperType() const = 0;

	/**
	 * Each DataType has a defined value in the list of Types.
	 * @return the Types value for this Type
	 */
	virtual	const Type::Types getTypeEnum() const = 0;

	/**
	 * Return the HelperContext associated with this type.
	 * @return the HelperContext associated with this type.
	 */
	virtual const HelperContext& getHelperContext() const = 0;

};

}
}

#endif /* TYPE_H_ */
