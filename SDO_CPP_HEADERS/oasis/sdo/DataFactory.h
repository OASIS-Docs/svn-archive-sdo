/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA DataFactory class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef DATAFACTORY_H_
#define DATAFACTORY_H_

#include "oasis/sdo/RefCountingPointer.h"
#include <string>

namespace oasis {
namespace sdo {

class Type;

/**
 * A Factory for creating DataObjects.
 * The created DataObjects are not connected to any other DataObjects.
 */
class DataFactory {
public:
	virtual ~DataFactory();

	/**
	 * Create a DataObject of the Type specified by typeName with the given package uri.
	 * If the <code>uri</code> is <code>null</code> or <code>""</code>, then a type with null
	 * uri will be looked up.
	 * @param uri The uri of the Type.
	 * @param typeName The name of the Type.
	 * @return the created DataObject.
	 * @throws SDOIllegalArgumentException if the uri and typeName does
	 *   not correspond to a Type this factory can instantiate.
	 */
	virtual DataObjectPtr create(const std::string& uri, const std::string& typeName) const = 0;
	/**
	 * Create a DataObject of the Type specified.
	 * @param type The Type.
	 * @return the created DataObject.
	 * @throws SDOIllegalArgumentException if the Type
	 *   cannot be instantiaed by this factory.
	 */
	virtual DataObjectPtr create(const Type& type) const = 0;

};

}
}

#endif /* DATAFACTORY_H_ */
