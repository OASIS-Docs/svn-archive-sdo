/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA ChangedDataObjectList class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef CHANGEDDATAOBJECTLIST_H_
#define CHANGEDDATAOBJECTLIST_H_

#include "oasis/sdo/RefCountingPointer.h"
#include <cstdlib>

namespace oasis {
namespace sdo {

/**
 * A list for holding a record of changes which have happened
 * during logging in a change summary.
 */
class ChangedDataObjectList {
public:
	/** \enum ChangeType
	 * An enum for create, change or delete types in a change record
	 */
	enum ChangeType
	{
		Undefined,
		Create,
		Change,
		Delete
	};

	virtual ~ChangedDataObjectList();

	/**
	 * Gets the <code>n</code>th element of a list
	 * @return the changed dataobject at the given index
	 */
	virtual DataObjectPtr operator[] (size_t pos) = 0;
	/**
	 * Gets (as a <code>const</code>) the <code>n</code>th element of a list
	 * @return the changed dataobject (as a <code>const</code>) at the given index
	 */
	virtual const DataObjectPtr operator[] (size_t pos) const = 0;

    /**
     * Returns the number of changed {@link DataObject data objects} in the list.
     * @return the number of changed objects in the list.
     */
	virtual size_t size() const = 0;

	/**  getType() returns the type of a list element.
	 *
	 * The type of change is one of the enum ChangeType, being a
	 * creation, a deletion or an update.
	 */

	/**
	 * Returns the {@link #ChangeType change type} of indexed object.
	 * @param index the index in the list of the {@link DataObject data object} in question
     * @return the data object's  change type.
	 */
	virtual const ChangeType getType(size_t index) const = 0;
};

}
}

#endif /* CHANGEDDATAOBJECTLIST_H_ */
