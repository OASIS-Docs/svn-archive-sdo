/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA SDODate class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef SDODATE_H_
#define SDODATE_H_

#include <string>
#include <ctime>

namespace oasis {
namespace sdo {

/**
 * SDODate is a container for the more complete time and date information that
 * can be expressed in XML than can be in time_t or stuct tm.
 */

class SDODate {
public:
	virtual ~SDODate();

	/**
	 * Construct from a <code>time_t</code>
	 */
	SDODate(time_t inval);
	/**
	 * Construct from a <code>time_t</code>
	 */
	SDODate(struct tm inval);
	/**
	 * Construct from a <code>string</code>
	 */
	SDODate(const std::string& inval);
	SDODate();

	/**
	 * Copy Constructor
	 */
	SDODate(const SDODate&);

	/**
	 * Assign a value to an SDODate
	 * @return the SDODate with the specified value
	 */
	virtual SDODate& operator=(const SDODate&) const;

	/**
	 * Return the date/time as a time_t
	 * @return the value as a <code>time_t</code>
	 */
    virtual time_t getTime() const = 0;

	/**
	 * Return the date/time as a time_t
	 * @return the value as a <code>struct tm</code>
	 */
    virtual void getTM(struct tm* value) const = 0;

	/**
	 * Return the date/time as a time_t
	 * @return the value as a <code>string</code>
	 */
 	virtual std::string getString() const = 0;

    /**
	 * Format the date as a string
	 * @return the value as formatted by ascTime
	 */
	virtual char* ascTime() const = 0;

};

}
}

#endif /* SDODATE_H_ */
