/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SDO RefCountingPointer class declaration
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef REFCOUNTINGPOINTER_H_
#define REFCOUNTINGPOINTER_H_

namespace oasis {
namespace sdo {

/**
 * A smart pointer class that holds a real (dumb) pointer to the object.
 * If the reference counting pointer is copied, then a duplicate pointer is returned with the same real pointer.
 * A reference count within the object is incremented for each copy of the pointer, so only when all pointers
 * go out of scope will the object be freed.
 */
template <class T>
class RefCountingPointer {
public:
	/**
	 * Construct a Refcounting pointer from a real pointer
	 */
	RefCountingPointer(T* realPtr = 0);
	/**
	 * Copy Constructor
	 */
	RefCountingPointer(const RefCountingPointer& rhs);
	~RefCountingPointer();
    /**
     * Used to assign the value of one pointer to another
     * @param rhs the pointer being copied
     * @return A pointer to the same object as rhs.
     */
	RefCountingPointer& operator=(const RefCountingPointer& rhs);
    /**
     * Used to determine if two pointers are equal
     * @return A non-zero value if the pointers point to the same object, otherwise zero.
     */
	bool operator==(RefCountingPointer& test) const;
    /**
     * Used to invoke member functions on the underlying pointer. This is equivalent to invoking p->func()
     * where func() is a member function defined on the underlying pointer type.
     * @throws SDONullPointerException if the pointer is NULL
     */
	T* operator->() const;
    /**
     * Dereferences the underlying pointer
     * @return A reference to the value of the pointer.
     * @throws SDONullPointerException if the pointer is NULL
     */
	T& operator*() const;
    /**
     * Used to determine if the underlying pointer is not set, i.e. if (!p)
     * @return A non-zero value if the underlying pointer is null, otherwise zero.
     */
	bool operator!() const;

private:
	T *pointee;
};


template<class T>
RefCountingPointer<T>::RefCountingPointer(T* realPtr)
:pointee(realPtr)
{
}

template<class T>
RefCountingPointer<T>::RefCountingPointer(const RefCountingPointer& rhs)
: pointee(rhs.pointee)
{
}

template<class T>
RefCountingPointer<T>::~RefCountingPointer()
{
}

template<class T>
RefCountingPointer<T>& RefCountingPointer<T>::operator=(const RefCountingPointer& rhs)
{
	return *this;
}

template<class T>
bool RefCountingPointer<T>::operator!() const
{
	return (pointee == 0);
}

template<class T>
bool RefCountingPointer<T>::operator==(RefCountingPointer& test) const
{
	return (pointee == test.pointee);
}

template<class T>
T* RefCountingPointer<T>::operator->() const
{
	return pointee;
}

template<class T>
T& RefCountingPointer<T>::operator*() const
{
	return *pointee;
}

class HelperContext;
/**
 * RefCounting Pointer for a HelperContext.
 */
typedef RefCountingPointer<HelperContext> HelperContextPtr;
class TypeHelper;
/**
 * RefCounting Pointer for a TypeHelper.
 */
typedef RefCountingPointer<TypeHelper> TypeHelperPtr;
class DataFactory;
/**
 * RefCounting Pointer for a DataFactory.
 */
typedef RefCountingPointer<DataFactory> DataFactoryPtr;
class DataObject;
/**
 * RefCounting Pointer for a DataObject.
 */
typedef RefCountingPointer<DataObject> DataObjectPtr;
class Sequence;
/**
 * RefCounting Pointer for a Sequence.
 */
typedef RefCountingPointer<Sequence> SequencePtr;
class ChangeSummary;
/**
 * RefCounting Pointer for a ComponenChangeSummarytContext.
 */
typedef RefCountingPointer<ChangeSummary> ChangeSummaryPtr;
class XMLDocument;
/**
 * RefCounting Pointer for a XMLDocument.
 */
typedef RefCountingPointer<XMLDocument> XMLDocumentPtr;
class XSDHelper;
/**
 * RefCounting Pointer for a XSDHelper.
 */
typedef RefCountingPointer<XSDHelper> XSDHelperPtr;
class XMLHelper;
/**
 * RefCounting Pointer for a XMLHelper.
 */
typedef RefCountingPointer<XMLHelper> XMLHelperPtr;
class DataHelper;
/**
 * RefCounting Pointer for a DataHelper.
 */
typedef RefCountingPointer<DataHelper> DataHelperPtr;
class CopyHelper;
/**
 * RefCounting Pointer for a CopyHelper.
 */
typedef RefCountingPointer<CopyHelper> CopyHelperPtr;
class EqualityHelper;
/**
 * RefCounting Pointer for a EqualityHelper.
 */
typedef RefCountingPointer<EqualityHelper> EqualityHelperPtr;

}
}

#endif /* REFCOUNTINGPOINTER_H_ */
