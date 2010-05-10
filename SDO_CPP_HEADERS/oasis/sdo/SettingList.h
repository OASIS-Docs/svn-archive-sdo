/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA SettingList class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef SETTINGLIST_H_
#define SETTINGLIST_H_

#include "oasis/sdo/Setting.h"
#include <vector>
#include <cstdlib>

namespace oasis {
namespace sdo {

/**  SettingList is a list of settings returned by a change summary
 */
class SettingList {
public:
    /**
     * Constructor from a std::vector of {@link Setting Setting*}
     * @param sl - vector of Setting Pointers.
     */
    SettingList(std::vector<const Setting*> sl);
	SettingList();

	virtual ~SettingList();

	/**
	 * Returns the <code>n</code>th element of a list
	 * @return a const Setting at the given index
	 */
	virtual const Setting& operator[] (size_t pos) const = 0;

    /**
     * Returns the number of {@link Setting settings} in the list.
     * @return the number of settings in the list.
     */
	virtual size_t size() const = 0;

    /**
     * Insert a {@link Setting Setting} at a specified index
     * @param index - location to insert the Setting
     * @param d - Setting to insert.
     */
	virtual void insert(size_t index, const Setting& d) = 0;

	/**
     * Add a {@link Setting Setting} at the end of the list
     * @param d - Setting to append.
     */
	virtual void append(const Setting& d) = 0;

	/**
     * Remove a {@link Setting Setting} at a specified index
     * @param index - location of the Setting to remove
     */
	virtual void remove(size_t index = 0) = 0;

	/**
	 * Gets the {@link Setting Setting} at a specified index
     * @param index - location of the Setting to get
     * @return the Setting at the specified index.
	 */
	virtual Setting* get(size_t index) const = 0;

};

}
}

#endif /* SETTINGLIST_H_ */
