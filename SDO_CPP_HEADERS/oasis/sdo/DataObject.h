/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA DataObject class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef DATAOBJECT_H_
#define DATAOBJECT_H_

#include "oasis/sdo/SDODate.h"
#include "oasis/sdo/RefCountingPointer.h"
#include <string>
#include <cstdlib>

namespace oasis {
namespace sdo {

class Sequence;
class Type;
class Property;
class PropertyList;
class DataObjectList;

/**
 * A data object is a representation of some structured data.
 * It is the fundamental component in the SDO (Service Data Objects) package.
 * Data objects support reflection, path-based accesss, convenience creation and deletion methods,
 * and the ability to be part of a data graph.
 * <p>
 * Each data object holds its data as a series of {@link Property Properties}.
 * Properties can be accessed by name, property index, or using the property meta object itself.
 * A data object can also contain references to other data objects, through reference-type Properties.
 * <p>
 * A data object has a series of convenience accessors for its Properties.
 * These methods either use a path (String),
 * a property index,
 * or the {@link Property property's meta object} itself, to identify the property.
 * Some examples of the path-based accessors are as follows:
 *<pre>
 * DataObject company = ...;
 * company.getString("name");                       is the same as company.getString(company.getType().getProperty("name"))
 * company.setString("name", "acme");
 * company.getString("department.0/name")           is the same as ((DataObject)((List)company.getString("department")).get(0)).get("name")
 *                                                  .n  indexes from 0 ... implies the name property of the first department
 * company.getString("department[1]/name")          [] indexes from 1 ... implies the name property of the first department
 * company.getDataObject("department[number=123]")  returns the first department where number=123
 * company.getDataObject("..")                      returns the containing data object
 * company.getDataObject("/")                       returns the root containing data object
 *</pre>
 * <p> There are specific accessors for the primitive types and commonly used data types like
 * String, Date, List.
 */
class DataObject {
public:
	virtual ~DataObject();

	/**
	 *
	 *	Introspection - properties and types
	 */

	/**
	 * Returns the index of a Property
	 * <p>
	 * A property of a data object has a unique index associated with it.
	 * This method gets a property index for this object from the property,
	 * or throw SDOPropertyNotFoundException if the property is not part
	 * of this data object.
	 * @param p the property to get
	 * @return the index of the specified property
	 * @throws SDOPropertyNotFoundException if the specified property is not a Property of the data object
	 */
	virtual size_t getPropertyIndex(const Property& p) const = 0;

	/**
	 * Returns the named Property from the current instance properties,
	 * or null if not found.  The instance properties are getInstanceProperties().
	 * @param prop the name of the Property
	 * @return the named Property from the DataObject's current instance properties, or null.
	 */
	virtual const Property& getInstanceProperty(const std::string& prop) const = 0;

	/**
	 * Returns a read-only List of the Properties currently used in this DataObject.
	 * This list will contain all of the Properties in getType().getProperties()
	 * and any Properties where isSet(property) is true.
	 * For example, Properties resulting from the use of
	 * open or mixed XML content are present if allowed by the Type.
	 * the List does not contain duplicates.
	 * The order of the Properties in the List begins with getType().getProperties()
	 * and the order of the remaining Properties is determined by the implementation.
	 * The same list will be returned unless the DataObject is updated so that
	 * the contents of the List change.
	 * @return the List of Properties currently used in this DataObject.
	 */
	virtual const PropertyList& getInstanceProperties() const = 0;

	/**
	 * Returns the containing {@link DataObject data object}
	 * or <code>null</code> if there is no container.
	 * @return the containing data object or <code>null</code>.
	 */
    virtual const DataObjectPtr getContainer() const = 0;

    /**
     * Return the Property of the {@link DataObject data object} containing this data object
     * or <code>null</code> if there is no container.
     * @return the property containing this data object.
     */
    virtual const Property& getContainmentProperty() const = 0;

    /**
     * Returns the data object's type.
     * <p>
     * The type defines the Properties available for reflective access.
     * @return the type.
     */
	virtual const Type& getType() const = 0;

    /**
	 *
	 *	Property value access
     */

	/**
	 * Returns the value of a <code>DataObject</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>DataObject</code> value of the specified property.
	 */
	virtual DataObjectPtr getDataObject(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>DataObject</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>DataObject</code> value of the specified property.
	 */
	virtual DataObjectPtr getDataObject(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>DataObject</code> property.
	 * @param p the property to get.
	 * @return the <code>DataObject</code> value of the specified property.
	 */
	virtual DataObjectPtr getDataObject(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>DataObject</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param dob the new value for the property.
	 */
	virtual void setDataObject(const std::string& path, const DataObjectPtr& dob) = 0;
	/**
	 * Sets the value of a <code>DataObject</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param dob the new value for the property.
	 */
	virtual void setDataObject(size_t propindex, const DataObjectPtr& dob) = 0;
	/**
	 * Sets the value of the specified <code>DataObject</code> property, to the specified value.
	 * @param p the property to set.
	 * @param dob the new value for the property.
	 */
	virtual void setDataObject(const Property& p, const DataObjectPtr& dob) = 0;

	/**
	 * Returns the value of a <code>boolean</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>boolean</code> value of the specified property.
	 */
	virtual bool getBoolean(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>boolean</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>boolean</code> value of the specified property.
	 */
	virtual bool getBoolean(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>boolean</code> property.
	 * @param p the property to get.
	 * @return the <code>boolean</code> value of the specified property.
	 */
	virtual bool getBoolean(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>boolean</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param b the new value for the property.
	 */
	virtual void setBoolean(const std::string& path, bool b) = 0;
	/**
	 * Sets the value of a <code>boolean</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param b the new value for the property.
	 */
	virtual void setBoolean(size_t propindex, bool b) = 0;
	/**
	 * Sets the value of the specified <code>boolean</code> property, to the specified value.
	 * @param p the property to set.
	 * @param b the new value for the property.
	 */
	virtual void setBoolean(const Property& p, bool b) = 0;

	/**
	 * Returns the value of a <code>byte</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>byte</code> value of the specified property.
	   */
	virtual int8_t getByte(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>byte</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>byte</code> value of the specified property.
	 */
	virtual int8_t getByte(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>byte</code> property.
	 * @param p the property to get.
	 * @return the <code>byte</code> value of the specified property.
	 */
	virtual int8_t getByte(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>byte</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param c the new value for the property.
	 */
	virtual void setByte(const std::string& path, int8_t c) = 0;
	/**
	 * Sets the value of a <code>byte</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param c the new value for the property.
	 */
	virtual void setByte(size_t propindex, int8_t c) = 0;
	/**
	 * Sets the value of the specified <code>byte</code> property, to the specified value.
	 * @param p the property to set.
	 * @param c the new value for the property.
	 */
	virtual void setByte(const Property& p, int8_t c) = 0;

	/**
	 * Returns the value of a <code>unsigned byte</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>unsoigned byte</code> value of the specified property.
	   */
	virtual uint8_t getUnsignedByte(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>unsigned byte</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>unsigned byte</code> value of the specified property.
	 */
	virtual uint8_t getUnsignedByte(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>unsigned byte</code> property.
	 * @param p the property to get.
	 * @return the <code>unsigned byte</code> value of the specified property.
	 */
	virtual uint8_t getUnsignedByte(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>unsigned byte</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param c the new value for the property.
	 */
	virtual void setUnsignedByte(const std::string& path, uint8_t c) = 0;
	/**
	 * Sets the value of a <code>unsigned byte</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param c the new value for the property.
	 */
	virtual void setUnsignedByte(size_t propindex, uint8_t c) = 0;
	/**
	 * Sets the value of the specified <code>unsigned byte</code> property, to the specified value.
	 * @param p the property to set.
	 * @param c the new value for the property.
	 */
	virtual void setUnsignedByte(const Property& p, uint8_t c) = 0;

	/**
	 * Returns the value of a <code>char</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>char</code> value of the specified property.
	 */
	virtual wchar_t getCharacter(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>char</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>char</code> value of the specified property.
	 */
	virtual wchar_t getCharacter(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>char</code> property.
	 * @param p the property to get.
	 * @return the <code>char</code> value of the specified property.
	 */
	virtual wchar_t getCharacter(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>char</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param c the new value for the property.
	 */
	virtual void setCharacter(const std::string& path, wchar_t c) = 0;
	/**
	 * Sets the value of a <code>char</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param c the new value for the property.
	 */
	virtual void setCharacter(size_t propindex, wchar_t c) = 0;
	/**
	 * Sets the value of the specified <code>char</code> property, to the specified value.
	 * @param p the property to set.
	 * @param c the new value for the property.
	 */
	virtual void setCharacter(const Property& p, wchar_t c) = 0;

	/**
	 * Returns the length of the buffer required to hold the contents of the property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the length of the buffer required to hold the contents of the specified property.
	 */
	virtual size_t getLength(const std::string& path) const = 0;
	/**
	 * Returns the length of the buffer required to hold the contents of the property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the length of the buffer required to hold the contents of the specified property.
	 */
	virtual size_t getLength(size_t propindex) const = 0;
	/**
	 * Returns the length of the buffer required to hold the contents of the specified property.
	 * @param p the property to get.
	 * @return the length of the buffer required to hold the contents of the specified property.
	 */
	virtual size_t getLength(const Property& p) const = 0;
	/**
	 * Returns the length of the buffer required to hold the contents of the data object.
	 * @return the length of the buffer required to hold the contents of the data object.
	 */
	virtual size_t getLength() const = 0;

	/**
	 * Retrieve the value of a <code>byte[]</code> property identified by the specified path.
	 * <p>
	 * The data type Bytes holds an array of bytes as its value.
	 * The byte array is not necessarily null terminated.
	 * @param path the path to a valid object and property.
	 * @param buf the <code>byte[]</code> value of the specified property.
	 * @param max the maximum number of <code>bytes</code> to place in the buffer
	 * @return the actual number of <code>bytes</code> placed in the buffer
	 */
	virtual size_t getBytes(const std::string& path, char* buf, size_t max) const = 0;
	/**
	 * Retrieve the value of a <code>byte[]</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @param buf the <code>byte[]</code> value of the specified property.
	 * @param max the maximum number of <code>bytes</code> to place in the buffer
	 * @return the actual number of <code>bytes</code> placed in the buffer
	 * @see #getBytes(const std::string&, char *, size_t) const
	 */
	virtual size_t getBytes(size_t propindex, char* buf, size_t max) const = 0;
	/**
	 * Retrieve the value of a <code>byte[]</code> of the specified property.
	 * @param p the property to get.
	 * @param buf the <code>byte[]</code> value of the specified property.
	 * @param max the maximum number of <code>bytes</code> to place in the buffer
	 * @return the actual number of <code>bytes</code> placed in the buffer
	 * @see #getBytes(const std::string&, char *, size_t) const
	 */
	virtual size_t getBytes(const Property& p, char* buf, size_t max) const = 0;

	/**
	 * Sets the value of a <code>byte[]</code> property identified by the specified path, to the specified value.
	 * <p>
	 * The value is from an array of bytes of a specified length.
	 * @param path the path to a valid object and property.
	 * @param c the new value for the property.
	 * @param length the number of bytes in the array
	 */
	virtual void setBytes(const std::string& path, const char* c, size_t length) = 0;
	/**
	 * Sets the value of a <code>byte[]</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param c the new value for the property.
	 * @param length the number of bytes in the array
	 * @see #setBytes(const std::string&, const char *, size_t)
	 */
	virtual void setBytes(size_t propindex, const char* c, size_t length) = 0;
	/**
	 * Sets the value of the specified <code>byte[]</code> property, to the specified value.
	 * @param p the property to set.
	 * @param c the new value for the property.
	 * @param length the number of bytes in the array
	 * @see #setBytes(const std::string&, const char *, size_t)
	 */
	virtual void setBytes(const Property& p, const char* c, size_t length) = 0;

	/**
	 * Returns the value of a <code>String</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>String</code> value of the specified property.
	 */
	virtual std::string getString(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>String</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>String</code> value of the specified property.
	 */
	virtual std::string getString(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>String</code> property.
	 * @param p the property to get.
	 * @return the <code>String</code> value of the specified property.
	 */
	virtual std::string getString(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>String</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param c the new value for the property.
	 */
	virtual void setString(const std::string& path, const std::string& c) = 0;
	/**
	 * Sets the value of a <code>String</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param c the new value for the property.
	 */
	virtual void setString(size_t propindex, const std::string& c) = 0;
	/**
	 * Sets the value of the specified <code>String</code> property, to the specified value.
	 * @param p the property to set.
	 * @param c the new value for the property.
	 */
	virtual void setString(const Property& p, const std::string& c) = 0;

	/**
	 * Returns the value of a <code>Date</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>Date</code> value of the specified property.
	 */
	virtual const SDODate& getDate(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>Date</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>Date</code> value of the specified property.
	 */
	virtual const SDODate& getDate(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>Date</code> property.
	 * @param p the property to get.
	 * @return the <code>Date</code> value of the specified property.
	 */
	virtual const SDODate& getDate(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>Date</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param d the new value for the property.
	 */
	virtual void setDate(const std::string& path, const SDODate& d) = 0;
	/**
	 * Sets the value of a <code>Date</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param d the new value for the property.
	 */
	virtual void setDate(size_t propindex, const SDODate& d) = 0;
	/**
	 * Sets the value of the specified <code>Date</code> property, to the specified value.
	 * @param p the property to set.
	 * @param d the new value for the property.
	 */
	virtual void setDate(const Property& p, const SDODate& d) = 0;

	/**
	 * Returns the value of a <code>double</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>double</code> value of the specified property.
	 */
	virtual long double getDouble(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>double</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>double</code> value of the specified property.
	 */
	virtual long double getDouble(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>double</code> property.
	 * @param p the property to get.
	 * @return the <code>double</code> value of the specified property.
	 */
	virtual long double getDouble(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>double</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param d the new value for the property.
	 */
	virtual void setDouble(const std::string& path, long double d) = 0;
	/**
	 * Sets the value of a <code>double</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param d the new value for the property.
	 */
	virtual void setDouble(size_t propindex, long double d) = 0;
	/**
	 * Sets the value of the specified <code>double</code> property, to the specified value.
	 * @param p the property to set.
	 * @param d the new value for the property.
	 */
	virtual void setDouble(const Property& p, long double d) = 0;

	/**
	 * Returns the value of a <code>float</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>float</code> value of the specified property.
	 */
	virtual float getFloat(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>float</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>float</code> value of the specified property.
	 */
	virtual float getFloat(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>float</code> property.
	 * @param p the property to get.
	 * @return the <code>float</code> value of the specified property.
	 */
	virtual float getFloat(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>float</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param f the new value for the property.
	 */
	virtual void setFloat(const std::string& path, float f) = 0;
	/**
	 * Sets the value of a <code>float</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param f the new value for the property.
	 */
	virtual void setFloat(size_t propindex, float f) = 0;
	/**
	 * Sets the value of the specified <code>float</code> property, to the specified value.
	 * @param p the property to set.
	 * @param f the new value for the property.
	 */
	virtual void setFloat(const Property& p, float f) = 0;

	/**
	 * Returns the value of a <code>int</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>int</code> value of the specified property.
	 */
	virtual int32_t getInt(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>int</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>int</code> value of the specified property.
	 */
	virtual int32_t getInt(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>int</code> property.
	 * @param p the property to get.
	 * @return the <code>int</code> value of the specified property.
	 */
	virtual int32_t getInt(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>int</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param i the new value for the property.
	 */
	virtual void setInt(const std::string& path, int32_t i) = 0;
	/**
	 * Sets the value of a <code>int</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param i the new value for the property.
	 */
	virtual void setInt(size_t propindex, int32_t i) = 0;
	/**
	 * Sets the value of the specified <code>int</code> property, to the specified value.
	 * @param p the property to set.
	 * @param i the new value for the property.
	 */
	virtual void setInt(const Property& p, int32_t i) = 0;

	/**
	 * Returns the value of a <code>unsigned int</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>unsinged int</code> value of the specified property.
	 */
	virtual uint32_t getUnsignedInt(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>unsinged int</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>unsigned int</code> value of the specified property.
	 */
	virtual uint32_t getUnsignedInt(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>unsigned int</code> property.
	 * @param p the property to get.
	 * @return the <code>unsigned int</code> value of the specified property.
	 */
	virtual uint32_t getUnsignedInt(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>unsigned int</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param i the new value for the property.
	 */
	virtual void setUnsignedInt(const std::string& path, uint32_t i) = 0;
	/**
	 * Sets the value of a <code>unsigned int</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param i the new value for the property.
	 */
	virtual void setUnsignedInt(size_t propindex, uint32_t i) = 0;
	/**
	 * Sets the value of the specified <code>unsigned int</code> property, to the specified value.
	 * @param p the property to set.
	 * @param i the new value for the property.
	 */
	virtual void setUnsignedInt(const Property& p, uint32_t i) = 0;

	/**
	 * Returns the value of a <code>long</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>long</code> value of the specified property.
	 */
	virtual int64_t getLong(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>long</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>long</code> value of the specified property.
	 */
	virtual int64_t getLong(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>long</code> property.
	 * @param p the property to get.
	 * @return the <code>long</code> value of the specified property.
	 */
	virtual int64_t getLong(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>long</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param l the new value for the property.
	 */
	virtual void setLong(const std::string& path, int64_t l) = 0;
	/**
	 * Sets the value of a <code>long</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param l the new value for the property.
	 */
	virtual void setLong(size_t propindex, int64_t l) = 0;
	/**
	 * Sets the value of the specified <code>long</code> property, to the specified value.
	 * @param p the property to set.
	 * @param l the new value for the property.
	 */
	virtual void setLong(const Property& p, int64_t l) = 0;

	/**
	 * Returns the value of a <code>unsigned long</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>unsigned long</code> value of the specified property.
	 */
	virtual uint64_t getUnsignedLong(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>unsigned long</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>unsigned long</code> value of the specified property.
	 */
	virtual uint64_t getUnsignedLong(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>unsigned long</code> property.
	 * @param p the property to get.
	 * @return the <code>unsigned long</code> value of the specified property.
	 */
	virtual uint64_t getUnsignedLong(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>unsigned long</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param l the new value for the property.
	 */
	virtual void setUnsignedLong(const std::string& path, uint64_t l) = 0;
	/**
	 * Sets the value of a <code>unsigned long</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param l the new value for the property.
	 */
	virtual void setUnsignedLong(size_t propindex, uint64_t l) = 0;
	/**
	 * Sets the value of the specified <code>unsigned long</code> property, to the specified value.
	 * @param p the property to set.
	 * @param l the new value for the property.
	 */
	virtual void setUnsignedLong(const Property& p, uint64_t l) = 0;

	/**
	 * Returns the value of a <code>short</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>short</code> value of the specified property.
	 */
	virtual int16_t getShort(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>short</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>short</code> value of the specified property.
	 */
	virtual int16_t getShort(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>short</code> property.
	 * @param p the property to get.
	 * @return the <code>short</code> value of the specified property.
	 */
	virtual int16_t getShort(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>short</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param s the new value for the property.
	 */
	virtual void setShort(const std::string& path, int16_t s) = 0;
	/**
	 * Sets the value of a <code>short</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param s the new value for the property.
	 */
	virtual void setShort(size_t propindex, int16_t s) = 0;
	/**
	 * Sets the value of the specified <code>short</code> property, to the specified value.
	 * @param p the property to set.
	 * @param s the new value for the property.
	 */
	virtual void setShort(const Property& p, int16_t s) = 0;

	/**
	 * Returns the value of a <code>unsigned short</code> property identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @return the <code>unsigned short</code> value of the specified property.
	 */
	virtual uint16_t getUnsignedShort(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>unsigned short</code> property identified by the specified property index.
	 * @param propindex the index of the property.
	 * @return the <code>unsinged short</code> value of the specified property.
	 */
	virtual uint16_t getUnsignedShort(size_t propindex) const = 0;
	/**
	 * Returns the value of the specified <code>unsigned short</code> property.
	 * @param p the property to get.
	 * @return the <code>unsigned short</code> value of the specified property.
	 */
	virtual uint16_t getUnsignedShort(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>unsigned short</code> property identified by the specified path, to the specified value.
	 * @param path the path to a valid object and property.
	 * @param s the new value for the property.
	 */
	virtual void setUnsignedShort(const std::string& path, uint16_t s) = 0;
	/**
	 * Sets the value of a <code>unsigned short</code> property identified by the specified property index, to the specified value.
	 * @param propindex the index of the property.
	 * @param s the new value for the property.
	 */
	virtual void setUnsignedShort(size_t propindex, uint16_t s) = 0;
	/**
	 * Sets the value of the specified <code>unsigned short</code> property, to the specified value.
	 * @param p the property to set.
	 * @param s the new value for the property.
	 */
	virtual void setUnsignedShort(const Property& p, uint16_t s) = 0;

   /**  getList gets the value of a many-valued property
	 *
	 * Many valued properties are returned as lists of DataObjects.
	 * These lists may contain primitives or data objects, but they behave
	 * like data objects.
	 * Getting a many valued integer consists of getting the list, then
	 * using the DataObjectList API to getInteger() for each list element.
	 */

	/**
	 * Returns the value of a <code>List</code> property identified by the specified path.
	 * <p>
	 * Many valued properties are returned as lists of DataObjects.
	 * These lists may contain primitives or data objects, but they behave
	 * like data objects.
	 * Getting a many valued integer consists of getting the list, then
	 * using the DataObjectList API to getInt() for each list element.
	 * <p>
	 * The DataObjectList returned contains the current values.
	 * Updates through the DatObjectList API operate on the current values of the DataObject.
	 * Each access returns a reference to the same DataObjectList.
	 *
	 * @param path the path to a valid object and property.
	 * @return the <code>List</code> value of the specified property.
	 */
	virtual DataObjectList& getList(const std::string& path) const = 0;
	/**
	 * Returns the value of a <code>List</code> property identified by the specified property index.
	 * @param propIndex the index of the property.
	 * @return the <code>List</code> value of the specified property.
	 * @see #getList(const std::string&) const
	 */
	virtual DataObjectList& getList(size_t propIndex) const = 0;
	/**
	 * Returns the value of the specified <code>List</code> property.
	 * @param p the property to get.
	 * @return the <code>List</code> value of the specified property.
	 * @see #getList(const std::string&) const
	 */
	virtual DataObjectList& getList(const Property& p) const = 0;

	/**
	 * Sets the value of a <code>List</code> property identified by the specified path, to the specified value.
	 * <p>
	 * The new value must be a {@link DataObjectList}
	 * and each object in that list must be {@link Type#isInstance an instance of}
	 * the property's {@link Property#getType type};
	 * the existing contents are cleared and the contents of the new value are added.
	 * @param path the path to a valid object and property.
	 * @param l the new value for the property.
	 */
	virtual void setList(const std::string& path, const DataObjectList& l) = 0;
	/**
	 * Sets the value of a <code>List</code> property identified by the specified property index, to the specified value.
	 * @param propIndex the index of the property.
	 * @param l the new value for the property.
	 * @see #setList(const std::string&, const DataObjectList&)
	 */
	virtual void setList(size_t propIndex, const DataObjectList& l) = 0;
	/**
	 * Sets the value of the specified <code>List</code> property, to the specified value.
	 * @param p the property to set.
	 * @param l the new value for the property.
	 * @see #setList(const std::string&, const DataObjectList&)
	 */
	virtual void setList(const Property& p, const DataObjectList& l) = 0;

	/**  setNull sets a data object value to null.
	 *
	 * A DataObjectType or DataType value may be set or unset. If it is set, then
	 * it may have a value, or it may be set to null. A distinction is drawn between
	 * being unset, having the default value, being set and being null.
	 * When the value of an integer (for example) is returned as zero, it could have
	 * been set to zero, or it could be null. Use isNull() to verify.
   	 */

	/**
	 * Sets the value of a property identified by the specified path, to null.
	 * @param path the path to a valid object and property.
	 * @see setNull(const Property&)
	 */
	virtual void setNull(const std::string& path) = 0;
	/**
	 * Sets the value of a property identified by the specified property index, to null.
	 * @param propertyIndex the index of the property.
	 * @see setNull(const Property&)
	 */
	virtual void setNull(size_t propertyIndex) = 0;
	/**
	 * Sets the value of the specified property, to null.
	 * This will have no effect if property.isNullable() is false.
	 * @param prop the property to set.
	 */
	virtual void setNull(const Property& prop) = 0;

	/**
	 * Returns whether a property of either this object or an object reachable from it, as identified by the specified path,
	 * has a null value.
	 * @param path the path to a valid object and property.
	 * @return whether the specified property is set to null.
	 * @see #isNull(const Property&) const
	 */
	virtual bool isNull(const std::string& path) const = 0;
	/**
	 * Returns whether the the property at the specified index in {@link Type#getProperties property list} of this object's
	 * {@link Type type}, is considered to be set.
	 * @param propertyIndex the index of the property.
	 * @return whether the specified property is set. to null
	 * @see #isNull(const Property&) const
	 */
	virtual bool isNull(size_t propertyIndex) const = 0;
	/**
	 * Returns whether the property of the object has a null value.
	 * <p>
	 * isNull()returns false when property.isNullable() is false.
	 * @param prop the property in question.
	 * @return whether the property of the object is set to null.
	 * @see #setNull(const Property&)
	 */
	virtual bool isNull(const Property& prop) const = 0;

	/**
	 * Returns whether a property of either this object or an object reachable from it, as identified by the specified path,
	 * is considered to be set.
	 * @param path the path to a valid object and property.
	 * @return whether the specified property is set.
	 * @see #isSet(const Property&) const
	 */
	virtual bool isSet(const std::string& path) const = 0;
	/**
	 * Returns whether the the property at the specified index in {@link Type#getProperties property list} of this object's
	 * {@link Type type}, is considered to be set.
	 * @param propertyIndex the index of the property.
	 * @return whether the specified property is set.
	 * @see #isSet(const Property&) const
	 */
	virtual bool isSet(size_t propertyIndex) const = 0;
	/**
	 * Returns whether the property of the object is considered to be set.
	 * <p>
	 * isSet() for many-valued Properties returns true if the List is not empty and
	 * false if the List is empty. For single-valued Properties it returns true if the Property
	 * has been set<T>() and not unset(), and false otherwise.
	 * Any call to set<T>() without a call to unset() will cause isSet() to return true, regardless of
	 * the value being set. For example, after calling setInt(property, property.getDefaultInt()) on a
	 * previously unset property, isSet(property) will return true, even though the value of
	 * getInt(property) will be unchanged.
	 * @param property the property in question.
	 * @return whether the property of the object is set.
	 * @see #unset(const Property&)
	 */
	virtual bool isSet(const Property& property) const = 0;

	/**
	 * Unsets a property of either this object or an object reachable from it, as identified by the specified path.
	 * @param path the path to a valid object and property.
	 * @see #unset(const Property&)
	 */
	virtual void unset(const std::string& path) = 0;
	/**
	 * Unsets the property at the specified index in {@link Type#getProperties property list} of this object's
	 * {@link Type type}.
	 * @param propertyIndex the index of the property.
	 * @see #unset(const Property&)
	 */
	virtual void unset(size_t propertyIndex) = 0;
	/**
	 * Unsets the property of the object.
	 * <p>
	 * If the property is {@link Property#isMany many-valued},
	 * the value must be a {@link DataObjectList} and that list is cleared.
	 * Otherwise, the value of the property of the object
	 * is set to the property's {@link Property#getIntDefault default value}.
	 * The property will no longer be considered {@link #isSet set}.
	 * @param property the property in question.
	 * @see #isSet(const Property&) const
	 */
	virtual void unset(const Property& property) = 0;

	/**
	  * Returns the <code>Sequence</code> for this DataObject.
	  * When getType().isSequencedType() == true,
	  * the Sequence of a DataObject corresponds to the
	  * XML elements representing the values of its Properties.
	  * Updates through DataObject and the Lists or Sequences returned
	  * from DataObject operate on the same data.
	  * When getType().isSequencedType() == false, null is returned.
	  * @return the <code>Sequence</code> or null.
	  */
	virtual SequencePtr getSequence() const = 0;

	/**
	 * Returns a new {@link DataObject data object} contained by this object using the specified property,
	 * which must be a {@link Property#isContainment containment property}.
	 * The type of the created object is the {@link Property#getType declared type} of the specified property.
	 * @param propertyName the name of the specified containment property.
	 * @return the created data object.
	 * @see #createDataObject(const std::string&, const std::string&, const std::string&)
	 */
	virtual DataObjectPtr createDataObject(const std::string& propertyName) = 0;
	/**
	 * Returns a new {@link DataObject data object} contained by this object using the specified property,
	 * which must be a {@link Property#isContainment containment property}.
	 * The type of the created object is the {@link Property#getType declared type} of the specified property.
	 * @param propertyIndex the index of the specified containment property.
	 * @return the created data object.
	 * @see #createDataObject(size_t, const std::string&, const std::string&)
	 */
    virtual DataObjectPtr createDataObject(size_t propertyIndex) = 0;
    /**
     * Returns a new {@link DataObject data object} contained by this object using the specified property,
     * which must be a {@link Property#isContainment containment property}.
     * The type of the created object is the {@link Property#getType declared type} of the specified property.
     * @param property the specified containment property.
     * @return the created data object.
     * @see #createDataObject(const Property&, const Type&)
     */
    virtual DataObjectPtr createDataObject(const Property& property) = 0;
    /**
     * Returns a new {@link DataObject data object} contained by this object using the specified property,
     * which must be a {@link Property#isContainment containment property}.
     * The type of the created object is specified by the packageURI and typeName arguments.
     * The specified type must be a compatible target for the property identified by propertyName.
     * @param propertyName the name of the specified containment property.
     * @param namespaceURI the namespace URI of the package containing the type of object to be created.
     * @param typeName the name of a type in the specified package.
     * @return the created data object.
     * @see #createDataObject(const std::string&)
     * @see TypeHelper#getType
     */
    virtual DataObjectPtr createDataObject(const std::string& propertyName,
    		                               const std::string& namespaceURI,
    		                               const std::string& typeName) = 0;
    /**
     * Returns a new {@link DataObject data object} contained by this object using the specified property,
     * which must be a {@link Property#isContainment containment property}.
     * The type of the created object is specified by the packageURI and typeName arguments.
     * The specified type must be a compatible target for the property identified by propertyIndex.
     * @param propertyIndex the index of the specified containment property.
     * @param namespaceURI the namespace URI of the package containing the type of object to be created.
     * @param typeName the name of a type in the specified package.
     * @return the created data object.
     * @see #createDataObject(size_t)
     * @see TypeHelper#getType
     */
    virtual DataObjectPtr createDataObject(size_t propertyIndex,
    		                               const std::string& namespaceURI,
    		                               const std::string& typeName) = 0;
    /**
     * Returns a new {@link DataObject data object} contained by this object using the specified property,
     * which must be of {@link Property#isContainment containment type}.
     * The type of the created object is specified by the type argument,
     * which must be a compatible target for the speicifed property.
     * @param property a containment property of this object.
     * @param type the type of object to be created.
     * @return the created data object.
     * @see #createDataObject(const Property&)
     */
    virtual DataObjectPtr createDataObject(const Property& property,
                                           const Type& type) = 0;

    /**
     * Removes this DataObject from its container, if any.
     * Same as
     *  getContainer().getList(getContainmentProperty()).remove(this) or
     *  getContainer().unset(getContainmentProperty())
     * depending on getContainmentProperty().isMany() respectively.
     */
    virtual void detach() = 0;

    /**
     * Remove this object from its container and then unset all its
     * non-{@link Property#isReadOnly readOnly} Properties.
     * If this object is contained by a {@link Property#isReadOnly readOnly}
     * {@link Property#isContainment containment property}, its
     * non-{@link Property#isReadOnly readOnly} Properties will be unset but
     * the object will not be removed from its container.
     * All DataObjects recursively contained by
     * {@link Property#isContainment containment Properties} will also be deleted.
     */
	virtual void clear() = 0;

	/**
	 * Returns the root {@link DataObject data object}.
	 * @return the root data object.
	 */
	virtual DataObjectPtr getRootObject() const = 0;

	  /**
	   * Returns the ChangeSummary with scope covering this dataObject, or null
	   * if there is no ChangeSummary.
	   * @return the ChangeSummary with scope covering this dataObject, or null.
	   */
	virtual ChangeSummaryPtr getChangeSummary() const = 0;

};

}
}

#endif /* DATAOBJECT_H_ */
