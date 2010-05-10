/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA TypeList class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef TYPELIST_H_
#define TYPELIST_H_

#include <vector>

namespace oasis {
namespace sdo {

class Type;

/** TypeList is list of Types
 */
class TypeList {
public:
    /**
     * Copy Constructor .
     */
	TypeList(const TypeList &pin);
    /**
     * Constructor from a std::vector of {@link Property Property*}
     * @param p - vector of Property Pointers.
     */
	TypeList(std::vector<const Type*> p);
	TypeList();

	virtual ~TypeList();

	/**
	 * Returns the <code>n</code>th element of a list
	 * @return a const Type at the given index
	 */
	virtual const Type& operator[] (size_t pos) const = 0;

    /**
     * Returns the number of {@link Type types} in the list.
     * @return the number of types in the list.
     */
	virtual size_t size() const = 0;

    /**
     * Append a {@link Type Type} to the list
     * @param t - Type to insert.
     */
	virtual void insert(const Type* t) = 0;
};

}
}

#endif /* TYPELIST_H_ */
