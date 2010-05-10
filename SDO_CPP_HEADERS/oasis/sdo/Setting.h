/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA Setting class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef SETTING_H_
#define SETTING_H_

#include "oasis/sdo/SDODate.h"
#include "oasis/sdo/RefcountingPointer.h"
#include <string>
#include <cstdlib>

namespace oasis {
namespace sdo {

class Type;
class Property;
class DataObjectList;

/**
 * A setting encapsulates a {@link Property property} and a corresponding single
 * value of the property's {@link Property#getType type}.
 */
class Setting {
public:
    /**
     * Constructor to initialize all members
     * @param set - is the setting set.
     * @param nul - is the setting value null.
     * @param invalue - setting value.
     * @param len - setting value length
     * @param p - Property for the setting
     * @param inindex - list index if Property is many-valued
     */
	Setting(bool set,
			bool nul,
			void* invalue,
			size_t len,
			const Property& p,
		    size_t inindex);
    /**
     * Copy Constructor.
     * @param s the setting to be coppied.
     */
	Setting(const Setting& s);
	Setting();

	virtual ~Setting();

    /**
     * Returns the property of the setting.
     * @return the setting property.
     */
	virtual const Property& getProperty() const = 0;

	/**
	 * Returns the type of the property of the setting. This is the same as
	 * getProperty().getType()
     * @return the setting property's type.
	 */
	virtual const Type& getType() const = 0;

    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>bool</code>.
     */
	virtual bool getBooleanValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>int8_t</code>.
     */
	virtual int8_t getByteValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>uint8_t</code>.
     */
	virtual uint8_t getUnsignedByteValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>wchar_t</code>.
     */
	virtual wchar_t getCharacterValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as an array of bytes.
     */
	virtual size_t getBytesValue(char* buffer, size_t max) const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>std::string</code>.
     */
	virtual const std::string getStringValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>int16_t</code>.
     */
	virtual int16_t getShortValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>uint16_t</code>.
     */
	virtual uint16_t getUnsignedShortValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>int32_t</code>.
     */
	virtual int32_t getIntValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>uint32_t</code>.
     */
	virtual uint32_t getUnsignedIntValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>int64_t</code>.
     */
	virtual int64_t getLongValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>uint64_t</code>.
     */
	virtual uint64_t getUnsignedLongValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>float</code>.
     */
	virtual float getFloatValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>long double</code>.
     */
	virtual long double getDoubleValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>SDODate</code>.
     */
	virtual const SDODate& getDateValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>DataObjectList</code>.
     */
	virtual const DataObjectList& getListValue() const = 0;
    /**
     * Returns the value of the setting.
     * @return the setting value as a <code>DataObjectPtr</code>.
     */
	virtual const DataObjectPtr getDataObjectValue() const = 0;

 	/**
     * Returns the index of the Setting, if this is many valued
     * @return the index of the value for a many-valued property
	 */
	virtual size_t getIndex() const = 0;

    /**
     * Returns the length of the value of the setting.
     * @return the length of the value of the setting.
     */
	virtual size_t getLength() const = 0;

    /**
     * Returns whether or not the property is set.
     * @return <code>true</code> if the property is set.
     */
	virtual bool isSet() const = 0;

    /**
     * Returns whether or not the property is null.
     * @return <code>true</code> if the property is null.
     */
	virtual bool isNull() const = 0;

};

}
}

#endif /* SETTING_H_ */
