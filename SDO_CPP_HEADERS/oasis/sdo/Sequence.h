/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA Sequence class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef SEQUENCE_H_
#define SEQUENCE_H_

#include "oasis/sdo/SDODate.h"
#include "oasis/sdo/RefCountingPointer.h"
#include <string>
#include <cstdlib>

namespace oasis {
namespace sdo {

class Property;

/**
 * A sequence is a heterogeneous list of {@link Property properties} and corresponding values.
 * It represents an ordered arbitrary mixture of data values from more than one property of a {@link DataObject data object}.
 */
class Sequence {
public:
	virtual ~Sequence();

	/**
	 * Returns the number of entries in the sequence.
	 * @return the number of entries.
	 */
	virtual size_t size() const = 0;

	/**
	 * Returns the property for the given entry index.
	 * Returns <code>null</code> for mixed text entries.
	 * @param index the index of the entry.
	 * @return the property or <code>null</code> for the given entry index.
	 */
    virtual const Property& getProperty(size_t index) const = 0;

	/**
	 * Returns the list index if the entry at the specified index from
	 * a many-valued property.
	 * Returns 0 if the property is single valued.
	 * @param index the index of the entry.
	 * @return the list index if the entry is from a multi-valued property, 0 else.
	 */
    virtual size_t getListIndex(size_t index) const = 0;

	/**
	 * Returns the sequence index of the entry which corresponds
	 * to the specified index of the specified property. Searches for single
	 * valued property settings may omit the pindex parameter.
	 * @param p the property to search for
	 * @param pindex the list index for a many-valued Property
	 */
    virtual size_t getIndex(const Property& p, size_t pindex=0) const = 0;
	/**
	 * Returns the sequence index of the entry which corresponds
	 * to the specified index of the specified property. Searches for single
	 * valued property settings may omit the pindex parameter.
	 * @param propName the property name to search for
	 * @param pindex the list index for a many-valued Property
	 */
	virtual size_t getIndex(const std::string& propName, size_t pindex=0) const = 0;

	/**
	 * Returns the property value for the given entry index as a <code>boolean</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>boolean</code> for the given entry index.
	 */
	virtual bool           getBooleanValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>byte</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>byte</code> for the given entry index.
	 */
	virtual int8_t         getByteValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>unsigned byte</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>unsigned byte</code> for the given entry index.
	 */
	virtual uint8_t        getUnsignedByteValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>char</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>char</code> for the given entry index.
	 */
	virtual wchar_t        getCharacterValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>string</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>string</code> for the given entry index.
	 */
	virtual std::string    getStringValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>byte[]</code> value.
	 * @param index the index of the entry.
	 * @param val the <code>byte[]</code> value of the specified property.
	 * @param max the maximum number of <code>bytes</code> to place in the buffer
	 * @return the actual number of <code>bytes</code> placed in the buffer
	 */
	virtual size_t         getBytesValue(size_t index, char * val, size_t max) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>short</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>short</code> for the given entry index.
	 */
	virtual int16_t        getShortValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>unsigned short</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>unsigned short</code> for the given entry index.
	 */
	virtual uint16_t       getUnsignedShortValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>int</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>int</code> for the given entry index.
	 */
	virtual int32_t        getIntValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>unsigned int</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>unsigned int</code> for the given entry index.
	 */
	virtual uint32_t       getUnsignedIntValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>long</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>long</code> for the given entry index.
	 */
	virtual int64_t        getLongValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>unsigned long</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>unsigned long</code> for the given entry index.
	 */
	virtual uint64_t       getUnsignedLongValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>float</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>float</code> for the given entry index.
	 */
	virtual float          getFloatValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>double</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>double</code> for the given entry index.
	 */
	virtual long double    getDoubleValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>date</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>date</code> for the given entry index.
	 */
	virtual const SDODate& getDateValue(size_t index) const = 0;
	/**
	 * Returns the property value for the given entry index as a <code>DataObject</code> value.
	 * @param index the index of the entry.
	 * @return the value as a <code>DataObject</code> for the given entry index.
	 */
	virtual DataObjectPtr  getDataObjectValue(size_t index) const = 0;

	/**
	 * Returns the length of the buffer required to hold the contents of the entry identified by the specified index.
	 * @param index the index of the entry.
	 * @return the length of the buffer required to hold the contents of the specified entry.
	 */
    virtual size_t getLength(size_t index) = 0;

	/**
	 * Sets the entry at a specified index to the new <code>boolean</code> value.
	 * @param index the index of the entry.
	 * @param b the new <code>boolean</code> value for the entry.
	 */
	virtual void setBooleanValue(      size_t index, bool        b ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>byte</code> value.
	 * @param index the index of the entry.
	 * @param c the new <code>byte</code> value for the entry.
	 */
	virtual void setByteValue(         size_t index, int8_t      c ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>unsigned byte</code> value.
	 * @param index the index of the entry.
	 * @param c the new <code>unsigned byte</code> value for the entry.
	 */
	virtual void setUnsignedByteValue( size_t index, uint8_t     c ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>char</code> value.
	 * @param index the index of the entry.
	 * @param c the new <code>char</code> value for the entry.
	 */
	virtual void setCharacterValue(    size_t index, wchar_t     c ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>string</code> value.
	 * @param index the index of the entry.
	 * @param s the new <code>string</code> value for the entry.
	 */
	virtual void setStringValue(	   size_t index, const std::string& s) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>byte[]</code> value.
	 * @param index the index of the entry.
	 * @param s the new <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual void setBytesValue(        size_t index, const char * s, size_t len) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>short</code> value.
	 * @param index the index of the entry.
	 * @param s the new <code>short</code> value for the entry.
	 */
	virtual void setShortValue(        size_t index, int16_t     s ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>unsigned short</code> value.
	 * @param index the index of the entry.
	 * @param s the new <code>unsigned short</code> value for the entry.
	 */
	virtual void setUnsignedShortValue(size_t index, uint16_t    s ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>int</code> value.
	 * @param index the index of the entry.
	 * @param i the new <code>int</code> value for the entry.
	 */
	virtual void setIntValue(          size_t index, int32_t     i ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>unsigned int</code> value.
	 * @param index the index of the entry.
	 * @param i the new <code>unsigned int</code> value for the entry.
	 */
	virtual void setUnsignedIntValue(  size_t index, uint32_t    i ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>long</code> value.
	 * @param index the index of the entry.
	 * @param l the new <code>long</code> value for the entry.
	 */
	virtual void setLongValue(         size_t index, int64_t     l ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>unsigned long</code> value.
	 * @param index the index of the entry.
	 * @param l the new <code>unsigned long</code> value for the entry.
	 */
	virtual void setUnsignedLongValue( size_t index, uint64_t    l ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>float</code> value.
	 * @param index the index of the entry.
	 * @param f the new <code>float</code> value for the entry.
	 */
	virtual void setFloatValue(        size_t index, float       f ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>double</code> value.
	 * @param index the index of the entry.
	 * @param d the new <code>double</code> value for the entry.
	 */
	virtual void setDoubleValue(       size_t index, long double d ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>date</code> value.
	 * @param index the index of the entry.
	 * @param t the new <code>date</code> value for the entry.
	 */
	virtual void setDateValue(         size_t index, const SDODate& t ) = 0;
	/**
	 * Sets the entry at a specified index to the new <code>DataObject</code> value.
	 * @param index the index of the entry.
	 * @param d the new <code>DataObject</code> value for the entry.
	 */
	virtual void setDataObjectValue(   size_t index, const DataObjectPtr& d ) = 0;

	/**
	 * Adds a new entry with the specified property name and <code>string</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>string</code> value for the entry.
	 */
	virtual bool addString(       const std::string& propertyName, const std::string& s ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>boolean</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param b the <code>boolean</code> value for the entry.
	 */
	virtual bool addBoolean(      const std::string& propertyName, bool        b ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>byte</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param c the <code>byte</code> value for the entry.
	 */
	virtual bool addByte(         const std::string& propertyName, int8_t      c ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned byte</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param c the <code>unsigned byte</code> value for the entry.
	 */
	virtual bool addUnsignedByte( const std::string& propertyName, uint8_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>char</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param c the <code>char</code> value for the entry.
	 */
	virtual bool addCharacter(    const std::string& propertyName, wchar_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>byte[]</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual bool addBytes (       const std::string& propertyName, const char * s, size_t len) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>short</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>short</code> value for the entry.
	 */
	virtual bool addShort(        const std::string& propertyName, int16_t     s ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned short</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>unsigned short</code> value for the entry.
	 */
	virtual bool addUnsignedShort(const std::string& propertyName, uint16_t    s ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>int</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param i the <code>int</code> value for the entry.
	 */
	virtual bool addInt(          const std::string& propertyName, int32_t     i ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned int</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param i the <code>unsigned int</code> value for the entry.
	 */
	virtual bool addUnsignedInt(  const std::string& propertyName, uint32_t    i ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>long</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param l the <code>long</code> value for the entry.
	 */
	virtual bool addLong(         const std::string& propertyName, int64_t     l ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned long</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param l the <code>unsigned long</code> value for the entry.
	 */
	virtual bool addUnsignedLong( const std::string& propertyName, uint64_t    l ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>float</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param f the <code>float</code> value for the entry.
	 */
	virtual bool addFloat(        const std::string& propertyName, float       f ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>double</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param d the <code>double</code> value for the entry.
	 */
	virtual bool addDouble(       const std::string& propertyName, long double d ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>date</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param t the <code>date</code> value for the entry.
	 */
	virtual bool addDate(         const std::string& propertyName, const SDODate& t ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>DataObject</code> value
	 * to the end of the entries.
	 * @param propertyName the name of the entry's property.
	 * @param d the <code>DataObject</code> value for the entry.
	 */
	virtual bool addDataObject(   const std::string& propertyName, const DataObjectPtr& d ) = 0;

	/**
	 * Adds a new entry with the specified property index and <code>string</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>string</code> value for the entry.
	 */
	virtual bool addString(       size_t propertyIndex, const std::string& s ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>boolean</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param b the <code>boolean</code> value for the entry.
	 */
	virtual bool addBoolean(      size_t propertyIndex, bool        b ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>byte</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param c the <code>byte</code> value for the entry.
	 */
	virtual bool addByte(         size_t propertyIndex, int8_t      c ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned byte</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param c the <code>unsigned byte</code> value for the entry.
	 */
	virtual bool addUnsignedByte( size_t propertyIndex, uint8_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>char</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param c the <code>char</code> value for the entry.
	 */
	virtual bool addCharacter(    size_t propertyIndex, wchar_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>byte[]</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual bool addBytes(        size_t propertyIndex, const char * s, size_t len) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>short</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>short</code> value for the entry.
	 */
	virtual bool addShort(        size_t propertyIndex, int16_t     s ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned short</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>unsigned short</code> value for the entry.
	 */
	virtual bool addUnsignedShort(size_t propertyIndex, uint16_t    s ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>int</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param i the <code>int</code> value for the entry.
	 */
	virtual bool addInt(          size_t propertyIndex, int32_t     i ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned int</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param i the <code>unsigned int</code> value for the entry.
	 */
	virtual bool addUnsignedInt(  size_t propertyIndex, uint32_t    i ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>long</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param l the <code>long</code> value for the entry.
	 */
	virtual bool addLong(         size_t propertyIndex, int64_t     l ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned long</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param l the <code>unsigned long</code> value for the entry.
	 */
	virtual bool addUnsignedLong( size_t propertyIndex, uint64_t    l ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>float</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param f the <code>float</code> value for the entry.
	 */
	virtual bool addFloat(        size_t propertyIndex, float       f ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>double</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param d the <code>double</code> value for the entry.
	 */
	virtual bool addDouble(       size_t propertyIndex, long double d ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>date</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param t the <code>date</code> value for the entry.
	 */
	virtual bool addDate(         size_t propertyIndex, const SDODate& t ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>DataObject</code> value
	 * to the end of the entries.
	 * @param propertyIndex the index of the entry's property.
	 * @param d the <code>DataObject</code> value for the entry.
	 */
	virtual bool addDataObject(   size_t propertyIndex, const DataObjectPtr& d ) = 0;

	/**
	 * Adds a new entry with the specified property and <code>string</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param s the <code>string</code> value for the entry.
	 */
	virtual bool addString(       const Property& property, const std::string& s ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>boolean</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param b the <code>boolean</code> value for the entry.
	 */
	virtual bool addBoolean(      const Property& property, bool        b ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>byte</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param c the <code>byte</code> value for the entry.
	 */
	virtual bool addByte(         const Property& property, int8_t      c ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned byte</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param c the <code>unsigned byte</code> value for the entry.
	 */
	virtual bool addUnsignedByte( const Property& property, uint8_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>char</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param c the <code>char</code> value for the entry.
	 */
	virtual bool addCharacter(    const Property& property, wchar_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>byte[]</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param s the <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual bool addBytes(        const Property& property, const char * s, size_t len) = 0;
	/**
	 * Adds a new entry with the specified property and <code>short</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param s the <code>short</code> value for the entry.
	 */
	virtual bool addShort(        const Property& property, int16_t     s ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned short</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param s the <code>unsigned short</code> value for the entry.
	 */
	virtual bool addUnsignedShort(const Property& property, uint16_t    s ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>int</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param i the <code>int</code> value for the entry.
	 */
	virtual bool addInt(          const Property& property, int32_t     i ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned int</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param i the <code>unsigned int</code> value for the entry.
	 */
	virtual bool addUnsignedInt(  const Property& property, uint32_t    i ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>long</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param l the <code>long</code> value for the entry.
	 */
	virtual bool addLong(         const Property& property, int64_t     l ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned long</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param l the <code>unsigned long</code> value for the entry.
	 */
	virtual bool addUnsignedLong( const Property& property, uint64_t    l ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>float</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param f the <code>float</code> value for the entry.
	 */
	virtual bool addFloat(        const Property& property, float       f ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>double</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param d the <code>double</code> value for the entry.
	 */
	virtual bool addDouble(       const Property& property, long double d ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>date</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param t the <code>date</code> value for the entry.
	 */
	virtual bool addDate(         const Property& property, const SDODate& t ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>DataObject</code> value
	 * to the end of the entries.
	 * @param property the property of the entry.
	 * @param d the <code>DataObject</code> value for the entry.
	 */
	virtual bool addDataObject(   const Property& property, const DataObjectPtr& d ) = 0;

	/**
	 * Adds a new entry with the specified property name and <code>string</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>string</code> value for the entry.
	 */
	virtual bool addString(       size_t index, const std::string& propertyName, const std::string& s ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>boolean</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param b the <code>boolean</code> value for the entry.
	 */
	virtual bool addBoolean(      size_t index, const std::string& propertyName, bool        b ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>byte</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param c the <code>byte</code> value for the entry.
	 */
	virtual bool addByte(         size_t index, const std::string& propertyName, int8_t      c ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned byte</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param c the <code>unsigned byte</code> value for the entry.
	 */
	virtual bool addUnsignedByte( size_t index, const std::string& propertyName, uint8_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>char</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param c the <code>char</code> value for the entry.
	 */
	virtual bool addCharacter(    size_t index, const std::string& propertyName, wchar_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>byte[]</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual bool addBytes(        size_t index, const std::string& propertyName, const char * s, size_t len) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>short</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>short</code> value for the entry.
	 */
	virtual bool addShort(        size_t index, const std::string& propertyName, int16_t     s ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned short</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param s the <code>unsigned short</code> value for the entry.
	 */
	virtual bool addUnsignedShort(size_t index, const std::string& propertyName, uint16_t    s ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>int</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param i the <code>int</code> value for the entry.
	 */
	virtual bool addInt(          size_t index, const std::string& propertyName, int32_t     i ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned int</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param i the <code>unsigned int</code> value for the entry.
	 */
	virtual bool addUnsignedInt(  size_t index, const std::string& propertyName, uint32_t    i ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>long</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param l the <code>long</code> value for the entry.
	 */
	virtual bool addLong(         size_t index, const std::string& propertyName, int64_t     l ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>unsigned long</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param l the <code>unsigned long</code> value for the entry.
	 */
	virtual bool addUnsignedLong( size_t index, const std::string& propertyName, uint64_t    l ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>float</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param f the <code>float</code> value for the entry.
	 */
	virtual bool addFloat(        size_t index, const std::string& propertyName, float       f ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>double</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param d the <code>double</code> value for the entry.
	 */
	virtual bool addDouble(       size_t index, const std::string& propertyName, long double d ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>date</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param t the <code>date</code> value for the entry.
	 */
	virtual bool addDate(         size_t index, const std::string& propertyName, const SDODate& t ) = 0;
	/**
	 * Adds a new entry with the specified property name and <code>DataObject</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyName the name of the entry's property.
	 * @param d the <code>DataObject</code> value for the entry.
	 */
	virtual bool addDataObject(   size_t index, const std::string& propertyName, const DataObjectPtr& d ) = 0;

	/**
	 * Adds a new entry with the specified property index and <code>string</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>string</code> value for the entry.
	 */
	virtual bool addString(       size_t index, size_t propertyIndex, const std::string& s ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>boolean</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param b the <code>boolean</code> value for the entry.
	 */
	virtual bool addBoolean(      size_t index, size_t propertyIndex, bool        b ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>byte</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param c the <code>byte</code> value for the entry.
	 */
	virtual bool addByte(         size_t index, size_t propertyIndex, int8_t      c ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned byte</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param c the <code>unsigned byte</code> value for the entry.
	 */
	virtual bool addUnsignedByte( size_t index, size_t propertyIndex, uint8_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>char</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param c the <code>char</code> value for the entry.
	 */
	virtual bool addCharacter(    size_t index, size_t propertyIndex, wchar_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>byte[]</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual bool addBytes(        size_t index, size_t propertyIndex, const char * s, size_t len) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>short</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>short</code> value for the entry.
	 */
	virtual bool addShort(        size_t index, size_t propertyIndex, int16_t     s ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned short</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param s the <code>unsigned short</code> value for the entry.
	 */
	virtual bool addUnsignedShort(size_t index, size_t propertyIndex, uint16_t    s ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>int</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param i the <code>int</code> value for the entry.
	 */
	virtual bool addInt(          size_t index, size_t propertyIndex, int32_t     i ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned int</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param i the <code>unsigned int</code> value for the entry.
	 */
	virtual bool addUnsignedInt(  size_t index, size_t propertyIndex, uint32_t    i ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>long</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param l the <code>long</code> value for the entry.
	 */
	virtual bool addLong(         size_t index, size_t propertyIndex, int64_t     l ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>unsigned long</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param l the <code>unsigned long</code> value for the entry.
	 */
	virtual bool addUnsignedLong( size_t index, size_t propertyIndex, uint64_t    l ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>float</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param f the <code>float</code> value for the entry.
	 */
	virtual bool addFloat(        size_t index, size_t propertyIndex, float       f ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>double</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param d the <code>double</code> value for the entry.
	 */
	virtual bool addDouble(       size_t index, size_t propertyIndex, long double d ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>date</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param t the <code>date</code> value for the entry.
	 */
	virtual bool addDate(         size_t index, size_t propertyIndex, const SDODate& t ) = 0;
	/**
	 * Adds a new entry with the specified property index and <code>DataObject</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param propertyIndex the index of the entry's property.
	 * @param d the <code>DataObject</code> value for the entry.
	 */
	virtual bool addDataObject(   size_t index, size_t propertyIndex, const DataObjectPtr& d ) = 0;

	/**
	 * Adds a new entry with the specified property and <code>string</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param s the <code>string</code> value for the entry.
	 */
	virtual bool addString(       size_t index, const Property& property, const std::string& s ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>boolean</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param b the <code>boolean</code> value for the entry.
	 */
	virtual bool addBoolean(      size_t index, const Property& property, bool        b ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>byte</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param c the <code>byte</code> value for the entry.
	 */
	virtual bool addByte(         size_t index, const Property& property, int8_t      c ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned byte</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param c the <code>unsigned byte</code> value for the entry.
	 */
	virtual bool addUnsignedByte( size_t index, const Property& property, uint8_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>char</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param c the <code>char</code> value for the entry.
	 */
	virtual bool addCharacter(    size_t index, const Property& property, wchar_t     c ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>byte[]</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param s the <code>byte[]</code> value for the entry.
	 * @param len the number of bytes in the array
	 */
	virtual bool addBytes(        size_t index, const Property& property, const char * s, size_t len) = 0;
	/**
	 * Adds a new entry with the specified property and <code>short</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param s the <code>short</code> value for the entry.
	 */
	virtual bool addShort(        size_t index, const Property& property, int16_t     s ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned short</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param s the <code>unsigned short</code> value for the entry.
	 */
	virtual bool addUnsignedShort(size_t index, const Property& property, uint16_t    s ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>int</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param i the <code>int</code> value for the entry.
	 */
	virtual bool addInt(          size_t index, const Property& property, int32_t     i ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned int</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param i the <code>unsigned int</code> value for the entry.
	 */
	virtual bool addUnsignedInt(  size_t index, const Property& property, uint32_t    i ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>long</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param l the <code>long</code> value for the entry.
	 */
	virtual bool addLong(         size_t index, const Property& property, int64_t     l ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>unsigned long</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param l the <code>unsigned long</code> value for the entry.
	 */
	virtual bool addUnsignedLong( size_t index, const Property& property, uint64_t    l ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>float</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param f the <code>float</code> value for the entry.
	 */
	virtual bool addFloat(        size_t index, const Property& property, float       f ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>double</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param d the <code>double</code> value for the entry.
	 */
	virtual bool addDouble(       size_t index, const Property& property, long double d ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>date</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param t the <code>date</code> value for the entry.
	 */
	virtual bool addDate(         size_t index, const Property& property, const SDODate& t ) = 0;
	/**
	 * Adds a new entry with the specified property and <code>DataObject</code> value
	 * at the specified entry index.
	 * @param index the index at which to add the entry.
	 * @param property the property of the entry.
	 * @param d the <code>DataObject</code> value for the entry.
	 */
	virtual bool addDataObject(   size_t index, const Property& property, const DataObjectPtr& d ) = 0;

	/**
	 * Removes the entry at the given entry index.
	 * @param index the index of the entry.
	 */
	virtual void remove(size_t index) = 0;

	/**
	 * Moves the entry at <code>fromIndex</code> to <code>toIndex</code>.
	 * @param toIndex the index of the entry destination.
	 * @param fromIndex the index of the entry to move.
	 */
	virtual void move(size_t toIndex, size_t fromIndex) = 0;

	/**
	 * Adds a new text entry to the end of the Sequence.
	 * @param text value of the entry.
	 */
	virtual bool addText(const std::string text) = 0;
	/**
	 * Adds a new text entry at the given index.
	 * @param index the index at which to add the entry.
	 * @param text value of the entry.
	 */
	virtual bool addText(size_t index, const std::string text) = 0;
	/**
	 * Sets a new text entry at the given index.
	 * @param index the index at which to set the entry.
	 * @param text new value of the entry.
	 */
	virtual bool setText(size_t index, const std::string text) = 0;
	/**
	 * Returns the text entry at the given index.
	 * @param index the index at which to get the entry.
	 * @return the text at the specified index.
	 */
	virtual std::string getText(size_t index) const = 0;
	/**
	 * Returns whether the entery at the specified index is text.
	 * @param index the index at which to test the entry.
	 * @return whether the specified entry is text.
	 */
	virtual bool isText(size_t index) const = 0;
};

}
}

#endif /* SEQUENCE_H_ */
