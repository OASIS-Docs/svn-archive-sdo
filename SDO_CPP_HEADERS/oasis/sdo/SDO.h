/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the SCA SDO class declaration.
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef SDO_H_
#define SDO_H_

#include <string>

namespace oasis {
/**
 * Namespace for OASIS SDO C++ API
 */
namespace sdo {

class HelperContext;

/**
 * Bootstrap class that provides access to HelperContexts.
 */
class SDO {
public:
	virtual ~SDO();

    /**
     * Return the built-in HelperContext with the null identifier.
     * <pre>
     * SDO.getDefaultHelperContext() == SDO.getDefaultHelperContext();
     * </pre>
     */
	static HelperContext& getDefaultHelperContext();

    /**
     * Create a new HelperContext in this implementation.  Once created the HelperContext
     * can be looked up as follows (Note if the identifier is null or "" it is not registered):
     * <pre>SDO.getHelperContext(identifier);</pre>
     * @param id - A unique identifier that can be used to access the HelperContext.
     * @return a HelperContext object
     * @throws SDOIllegalArgumentException If a different HelperContext is already
     * registered with the specified identifier.
     */
	static HelperContext& createHelperContext(const std::string& id);

    /**
     * Return the HelperContext with specified identifier, if a HelperContext
     * has been registered with that identifier, otherwise return null.  Calling
     * this method with a null or empty string as the identifier is equivalent
     * to SDO.getDefaultHelperContext().
     * <pre>
     * SDO.getHelperContext(identifier) == SDO.getHelperContext(identifier);
     * SDO.getHelperContext(null) == SDO.getDefaultHelperContext();
     * SDO.getHelperContext("") == SDO.getDefaultHelperContext();
     * </pre>
     * @param id - The unique identified that was used when the
     * HelperContext was created.
     * @return The HelperContext registered with that identifier, if one was not
     * found then return null.
     */
	static HelperContext& getHelperContext(const std::string& id);

};

}
}

#include "oasis/sdo/HelperContext.h"
#include "oasis/sdo/DataFactory.h"
#include "oasis/sdo/TypeHelper.h"
#include "oasis/sdo/DataHelper.h"
#include "oasis/sdo/CopyHelper.h"
#include "oasis/sdo/EqualityHelper.h"
#include "oasis/sdo/XMLHelper.h"
#include "oasis/sdo/XSDHelper.h"
#include "oasis/sdo/Property.h"
#include "oasis/sdo/Type.h"
#include "oasis/sdo/DataObject.h"
#include "oasis/sdo/Sequence.h"
#include "oasis/sdo/ChangeSummary.h"
#include "oasis/sdo/Setting.h"
#include "oasis/sdo/XMLDocument.h"
#include "oasis/sdo/PropertyList.h"
#include "oasis/sdo/TypeList.h"
#include "oasis/sdo/DataObjectList.h"
#include "oasis/sdo/ChangedDataObjectList.h"
#include "oasis/sdo/SettingList.h"
#include "oasis/sdo/SDODate.h"
#include "oasis/sdo/SDORuntimeException.h"
#include "oasis/sdo/RefCountingPointer.h"

#endif /* SDO_H_ */
