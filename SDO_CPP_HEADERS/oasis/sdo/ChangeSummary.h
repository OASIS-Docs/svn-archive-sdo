/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA ChangeSummary class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef CHANGESUMMARY_H_
#define CHANGESUMMARY_H_

#include "oasis/sdo/RefCountingPointer.h"

namespace oasis {
namespace sdo {

class Property;
class Setting;
class SettingList;
class ChangedDataObjectList;

/**
 * A change summary is used to record changes to the objects in a data graph.
 * This allows applications to efficiently and incrementally update
 * back-end storage when required.
 */
class ChangeSummary {
public:
	virtual ~ChangeSummary();

	/**
	 * Returns a list consisting of all the {@link DataObject data objects}
     * that have been changed while {@link #isLogging logging}.
	 * <p>
	 * The {@link #isCreated new} and {@link #isModified modified} objects in
	 * the list are references to objects associated with this ChangeSummary.
	 * The {@link #isDeleted deleted} objects in the List are references to
	 * objects at the time that event logging was enabled.
	 * <p> Each changed object must have exactly one of the following member
	 * function return true:
	 *   {@link #isCreated isCreated},
	 *   {@link #isDeleted isDeleted}, or
	 *   {@link #isModified isModified}.
	 * @return a list of changed data objects.
	 * @see #isCreated
	 * @see #isDeleted
	 * @see #isModified
	 */
	virtual const ChangedDataObjectList&  getChangedDataObjects() const = 0;

	/**
	 * Returns a list of {@link Setting settings}
	 * that represent the property values of the given <code>dataObject</code>
	 * at the point when logging {@link #beginLogging began}.
	 * <p>In the case of a {@link #isDeleted deleted} object,
	 * the List will include settings for all the Properties.
	 * <p> An old value setting indicates the value at the
	 * point logging begins.  A setting is only produced for
	 * {@link #isModified modified} objects if
	 * either the old value differs from the current value or
	 * if the isSet differs from the current value.
	 * <p> No settings are produced for {@link #isCreated created} objects.
	 * @param dataObject the object in question.
	 * @return a list of settings.
	 * @see #getChangedDataObjects
	 */
	virtual const SettingList& getOldValues(const DataObjectPtr& dataObject) const = 0;

	/**
	 * Clears the List of {@link #getChangedDataObjects changes} and turns
	 * change logging on.
	 * No operation occurs if logging is already on.
	 * @see #endLogging
	 * @see #isLogging
	 */
	virtual void beginLogging() = 0;

	/**
	 * Turns change logging off.  No operation occurs if logging is already off.
	 * @see #beginLogging
	 * @see #isLogging
	 */
	virtual void endLogging() = 0;

	/**
	 * Indicates whether change logging is on (<code>true</code>) or off (<code>false</code>).
	 * @return <code>true</code> if change logging is on.
	 * @see #beginLogging
	 * @see #endLogging
	 */
	virtual bool isLogging() const = 0;

	/**
	 * Returns the ChangeSummary root DataObject - the object from which
	 * changes are tracked.
	 * @return the ChangeSummary root DataObject
	 */
	virtual const DataObjectPtr getRootObject() const = 0;

	/**
	 * Returns whether or not the specified data object was created while
	 * {@link #isLogging logging}.
	 * Any object that was added to the scope but was not in the scope when
	 * logging began, will be considered created.
	 * @param dataObject the data object in question.
	 * @return <code>true</code> if the specified data object was created.
	 * @see #getChangedDataObjects
	 */
	virtual bool isCreated(const DataObjectPtr& dataObject) const = 0;

	/**
	 * Returns whether or not the specified data object was deleted while
	 * {@link #isLogging logging}.
	 * Any object that is not in scope but was in scope when logging began
	 * will be considered deleted.
	 * @param dataObject the data object in question.
	 * @return <code>true</code> if the specified data object was deleted.
	 * @see #getChangedDataObjects
	 */
	virtual bool isDeleted(const DataObjectPtr& dataObject) const = 0;

	/**
	 * Returns whether or not the specified data object was updated while
	 * {@link #isLogging logging}.
	 * An object that was contained in the scope when logging began
	 * and remains in the scope when logging ends will be considered
	 * potentially modified.
	 * <p> An object considered modified must have at least one old value
	 * setting.
	 * @param dataObject the data object in question.
	 * @return <code>true</code> if the specified data object was modified.
	 * @see #getChangedDataObjects
	 */
	virtual bool isModified(const DataObjectPtr& dataObject) const = 0;

	/**
	 * Returns a {@link Setting setting} for the specified property
	 * representing the property value of the given <code>dataObject</code>
	 * at the point when logging {@link #beginLogging() began}.
	 * <p>Returns null if the property was not modified and
	 * has not been {@link #isDeleted deleted}.
	 * @param dataObject the object in question.
	 * @param property the property of the object.
	 * @return the Setting for the specified property.
	 * @see #getChangedDataObjects
	 */
	virtual const Setting& getOldValue(const DataObjectPtr& dataObject,
			                           const Property& property) const = 0;

	/**
	 * Returns the value of the {@link DataObject#getContainer container}
	 * data object at the point when logging {@link #beginLogging() began}.
	 * @param dataObject the object in question.
	 * @return the old container data object.
	 */
	virtual const DataObjectPtr getOldContainer(const DataObjectPtr& dataObject) const = 0;

	/**
	 * Returns the value of the {@link DataObject#getContainmentProperty containment property}
	 * data object property at the point when logging {@link #beginLogging() began}.
	 * @param dataObject the object in question.
	 * @return the old containment property.
	 */
	virtual const Property& getOldContainmentProperty(const DataObjectPtr& dataObject) const = 0;

	/**
	 * This method is intended for use by service implementations only.
	 * Undoes all changes in the log to restore the tree of
	 * DataObjects to its original state when logging began.
	 * isLogging() is unchanged.  The log is cleared.
	 * @see #beginLogging
	 * @see #endLogging
	 * @see #isLogging
	 */
	virtual void undoChanges() = 0;

	/**
	 * Returns the value of the {@link DataObject#getSequence sequence} for the data object
	 * at the point when logging {@link #beginLogging() began}.
	 * @param dataObject the object in question.
	 * @return the old containment property.
	 */
	virtual const SequencePtr getOldSequence(const DataObjectPtr& dataObject) const = 0;

};

}
}

#endif /* CHANGESUMMARY_H_ */
