/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA PropertyList class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef PROPERTYLIST_H_
#define PROPERTYLIST_H_

#include <vector>

namespace oasis {
namespace sdo {

class Property;

/** PropertyList is a list of Properties
*/
class PropertyList {
public:
    /**
     * Constructor from a std::vector of {@link Property Property*}
     * @param p - vector of Property Pointers.
     */
	PropertyList(std::vector<const Property*> p);
    /**
     * Copy Constructor .
     */
	PropertyList(const PropertyList &pin);
	PropertyList();

	virtual ~PropertyList();

	/**
	 * Returns the <code>n</code>th element of a list
	 * @return a Property at the given index
	 */
	virtual Property& operator[] (size_t pos) = 0;
	/**
	 * Returns the <code>n</code>th element of a list
	 * @return a const Property at the given index
	 */
	virtual const Property& operator[] (size_t pos) const = 0;

    /**
     * Returns the number of {@link Property properties} in the list.
     * @return the number of properties in the list.
     */
	virtual size_t size() const = 0;

    /**
     * Append a {@link Property Property} to the list
     * @param p - Property to insert.
     */
	virtual void insert(const Property& p) = 0;

};

}
}

#endif /* PROPERTYLIST_H_ */
