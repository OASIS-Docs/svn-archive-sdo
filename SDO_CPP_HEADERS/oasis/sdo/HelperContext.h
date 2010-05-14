/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA HelperContext class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef HELPERCONTEXT_H_
#define HELPERCONTEXT_H_

#include "oasis/sdo/RefCountingPointer.h"
namespace oasis {
namespace sdo {

/**
 * This interface represents a helper execution context.
 * The set of helpers returned by the member functions in this interface have visibility
 * to the same SDO metadata, that is, they execute in the same "scope".
 */
class HelperContext {
public:
	virtual ~HelperContext();

	/**
	 * Gets the CopyHelper to use in this context.
	 * @return a CopyHelperPtr
	 */
	virtual CopyHelperPtr getCopyHelper() const = 0;
	/**
	 * Gets the DataFactory to use in this context.
	 * @return a DataFactoryPtr
	 */
	virtual DataFactoryPtr getDataFactory() const = 0;
	/**
	 * Gets the DataHelper to use in this context.
	 * @return a DataHelperPtr
	 */
	virtual DataHelperPtr getDataHelper() const = 0;
	/**
	 * Gets the EqualityHelper to use in this context.
	 * @return an EqualityHelperPtr
	 */
	virtual EqualityHelperPtr getEqualityHelper() const = 0;
	/**
	 * Gets the TypeHelper to use in this context.
	 * @return a TypeHelperPtr
	 */
	virtual TypeHelperPtr getTypeHelper() const = 0;
	/**
	 * Gets the XMLHelper to use in this context.
	 * @return an XMLHelperPtr
	 */
	virtual XMLHelperPtr getXMLHelper() const = 0;
	/**
	 * Gets the XSDHelper to use in this context.
	 * @return an XSDHelperPtr
	 */
	virtual XSDHelperPtr getXSDHelper() const = 0;

	/**
	 *  import is used to move data between contexts.
	 *
	 * Consider object O1, where O1.getType() is T1 and where
	 * T1.getHelperContext() is C1 and Consider a context C2 that defines a
	 * Type, T2, that is compatible to T1, then
	 * DataObjectPtr O2 = C2.import(O1); returns a DataObjectPtr O2
	 * such that
	 * 1.	O2.getType() is T2
	 * 2.	If P1.getType().isDataType() is true then O1.getString(P1)==O2.getString(P2)
	 * 3.	If P1.getType().isDataType() is false, then
	 *          if O1.isNull(P1) is true, O2.isNull(P2) is true,
	 *          otherwise O2.getDateObject(P2)==C2.import(O1.getDataObject(P1))
	 *
	 * If O1 and O2 are both sequenced, then the order of the elements in the
	 * sequences will match.
	 * If C2 does not define a type that is compatible to T1 the project throws
	 * an SDOIllegalArgumentException.
	 * @param object data object fomr some other context to import
	 * @return dataobject with a compatible type in this context
	 * @throws SDOIllegalArgumentException
	 */
	virtual DataObjectPtr import(DataObjectPtr& object) const = 0;

};

}
}

#endif /* HELPERCONTEXT_H_ */
