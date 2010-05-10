/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA DataObjectList class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef DATAOBJECTLIST_H_
#define DATAOBJECTLIST_H_

#include "oasis/sdo/SDODate.h"
#include "oasis/sdo/RefCountingPointer.h"
#include <string>
#include <cstdlib>

namespace oasis {
namespace sdo {

/**
 *
 * List for retrieving many valued property values, DataType or DataObjectType.
 *
 * DataObjectList provides an API for getting and setting values in
 * many valued properties. The list deals with both DataType and
 * DataObjectType properties.
 */

class DataObjectList {
public:

	virtual  ~DataObjectList();

	/**
	 * The index operator returns a data object, even if the
	 * list is of a DataType. The data object can yield its true value using
	 * DataObject::getInt() etc. Alternatively,
	 * list elements can be accessed with their correct type using the list
	 * ::getInt(size_t)const.
	 * @return the DataObject at the given index
	 */
	virtual DataObjectPtr operator[] (size_t pos) = 0;
	/**
	 * The index operator returns a data object, even if the
	 * list is of a DataType.
	 * @return a const DataObject at the given index
	 * @see operator[](size_t)
	 */
	virtual const DataObjectPtr operator[] (int pos) const = 0;

    /**
     * Returns the number of {@link DataObject data objects} in the list.
     * @return the number of elements in the list.
     */
	virtual size_t size() const = 0;

	/**
	 * Returns a <code>boolean</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>boolean</code> value of the specified element.
	 */
	virtual bool getBoolean(size_t index) const = 0;
	/**
	 * Returns a <code>byte</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>byte</code> value of the specified element.
	 */
	virtual int8_t getByte(size_t index) const = 0;
	/**
	 * Returns a <code>unsigned byte</code> value from the list from the specified index.
	 * @param index the index of the property.
	 * @return the <code>unsigned byte</code> value of the specified element.
	 */
	virtual uint8_t getUnsignedByte(size_t index) const = 0;
	/**
	 * Returns a <code>char</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>char</code> value of the specified element.
	 */
	virtual wchar_t getCharacter(size_t index) const = 0;
	/**
	 * Returns a <code>string</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>string</code> value of the specified element.
	 */
	virtual std::string getString(size_t index) const = 0;
	/**
	 * Retrieve a <code>byte[]</code> value from the list from the specified index.
	 * The byte array is not necessarily null terminated.
	 * @param index the index of the element.
	 * @param value the <code>byte[]</code> value of the specified element.
	 * @param max the maximum number of <code>bytes</code> to place in the buffer
	 * @return the actual number of <code>bytes</code> placed in the buffer
	 */
	virtual size_t getBytes(size_t index, char* value, size_t max) const = 0;
	/**
	 * Returns a <code>short</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>short</code> value of the specified element.
	 */
	virtual int16_t getShort(size_t index) const = 0;
	/**
	 * Returns a <code>unsigned short</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>unsigned short</code> value of the specified element.
	 */
	virtual uint16_t getUnsignedShort(size_t index) const = 0;
	/**
	 * Returns a <code>int</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>int</code> value of the specified element.
	 */
	virtual int32_t getInt(size_t index) const = 0;
	/**
	 * Returns a <code>unsigned int</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>unsigned int</code> value of the specified element.
	 */
	virtual uint32_t getUnsignedInt(size_t index) const = 0;
	/**
	 * Returns a <code>long</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>long</code> value of the specified element.
	 */
	virtual int64_t getLong(size_t index) const = 0;
	/**
	 * Returns a <code>unsigned long</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>unsigned long</code> value of the specified element.
	 */
	virtual uint64_t getUnsignedLong(size_t index) const = 0;
	/**
	 * Returns a <code>float</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>float</code> value of the specified element.
	 */
	virtual float getFloat(size_t index) const = 0;
	/**
	 * Returns a <code>double</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>double</code> value of the specified element.
	 */
	virtual long double getDouble(size_t index) const = 0;
	/**
	 * Returns a <code>date</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>date</code> value of the specified element.
	 */
	virtual const SDODate& getDate(size_t index) const = 0;
	/**
	 * Returns a <code>DataObject</code> value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>DataObject</code> value of the specified element.
	 */
	virtual const DataObjectPtr getDataObject(size_t index) const = 0;

	/**
	 * Sets element identified by the specified index, to the specified <code>boolean</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setBoolean(size_t index, bool d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>byte</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setByte(size_t index, int8_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>unsigned byte</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setUnsignedByte(size_t index, uint8_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>char</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setCharacter(size_t index, wchar_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>string</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setString(size_t index, const std::string d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>byte[]</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 * @param len the number of bytes in the array
	 */
	virtual void setBytes(size_t index, const char * d, size_t len) = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>short</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setShort(size_t index, int16_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>unsigned short</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setUnsignedShort(size_t index, uint16_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>int</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setInt(size_t index, int32_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>unsigned int</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setUnsignedInt(size_t index, uint32_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>long</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setLong(size_t index, int64_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>unsigned long</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setUnsignedLong(size_t index, uint64_t d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>float</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setFloat(size_t index, float d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>double</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setDouble(size_t index, long double d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>date</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void setDate(size_t index, const SDODate& d)  = 0;
	/**
	 * Sets element identified by the specified index, to the specified <code>DataObject</code> value.
	 * @param index the index of the element.
	 * @param dob the new value for the element.
	 */
	virtual void setDataObject(size_t index, const DataObjectPtr& dob)  = 0;

	/**
	 * Returns the length of the buffer required to hold the contents of the element identified by the specified index.
	 * @param index the index of the element.
	 * @return the length of the buffer required to hold the contents of the specified element.
	 */
	virtual size_t getLength(size_t index) const = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>DataObject</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertDataObject(size_t index, const DataObjectPtr& d) = 0;
	/**
	 * Appends an element with the specified <code>DataObject</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendDataObject(const DataObjectPtr& d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>boolean</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertBoolean(size_t index, bool d) = 0;
	/**
	 * Appends an element with the specified <code>boolean</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendBoolean(bool d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>byte</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertByte(size_t index, int8_t d) = 0;
	/**
	 * Appends an element with the specified <code>byte</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendByte(int8_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>unsigned byte</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertUnsignedByte(size_t index, uint8_t d) = 0;
	/**
	 * Appends an element with the specified <code>unsigned byte</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendUnsignedByte(uint8_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>char</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertCharacter(size_t index, wchar_t d) = 0;
	/**
	 * Appends an element with the specified <code>char</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendCharacter(wchar_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>string</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertString(size_t index, const std::string& d) = 0;
	/**
	 * Appends an element with the specified <code>string</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendString(const std::string& d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>byte[]</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 * @param len the length of the <code>byte[]</code> value
	 */
	virtual void insertBytes(size_t index, const char* d, size_t len) = 0;
	/**
	 * Appends an element with the specified <code>byte[]</code> value to the end of the list.
	 * @param d the new value for the element.
	 * @param len the length of the <code>byte[]</code> value
	 */
	virtual void appendBytes(const char* d, size_t len) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>short</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertShort(size_t index, int16_t d) = 0;
	/**
	 * Appends an element with the specified <code>short</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendShort(int16_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>unsigned short</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertUnsignedShort(size_t index, uint16_t d) = 0;
	/**
	 * Appends an element with the specified <code>unsigned short</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendUnsignedShort(uint16_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>int</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertInt(size_t index, int32_t d) = 0;
	/**
	 * Appends an element with the specified <code>int</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendInt(int32_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>unsigned int</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertUnsignedInt(size_t index, uint32_t d) = 0;
	/**
	 * Appends an element with the specified <code>unsigned int</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendUnsignedInt(uint32_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>long</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertLong(size_t index, int64_t d) = 0;
	/**
	 * Appends an element with the specified <code>long</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendLong(int64_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>unsigned long</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertUnsignedLong(size_t index, uint64_t d) = 0;
	/**
	 * Appends an element with the specified <code>unsigned long</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendUnsignedLong(uint64_t d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>float</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertFloat(size_t index, float d) = 0;
	/**
	 * Appends an element with the specified <code>float</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendFloat(float d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>double</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertDouble(size_t index, long double d) = 0;
	/**
	 * Appends an element with the specified <code>double</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendDouble(long double d) = 0;

	/**
	 * Inserts an element prior to the specified index, with the specified <code>date</code> value.
	 * @param index the index of the element.
	 * @param d the new value for the element.
	 */
	virtual void insertDate(size_t index, const SDODate& d) = 0;
	/**
	 * Appends an element with the specified <code>date</code> value to the end of the list.
	 * @param d the new value for the element.
	 */
	virtual void appendDate(const SDODate& d) = 0;

	/**
	 * Removes the element from the list, andrReturns a <code>DataObject</code>
	 * value from the list from the specified index.
	 * @param index the index of the element.
	 * @return the <code>DataObject</code> value of the specified element.
	 */
	virtual DataObjectPtr remove(size_t index) = 0;
};

}
}

#endif /* DATAOBJECTLIST_H_ */
