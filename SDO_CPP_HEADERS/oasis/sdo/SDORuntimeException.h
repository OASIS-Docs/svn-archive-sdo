/*
 * Copyright(C) OASIS(R) 2003,2010. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file
 * This file contains the class declarations for the SDO exceptions
 * @author SDO TC
 * @version 3.0
 * @date dd mm 2010
 */

#ifndef SDORUNTIMEEXCEPTION_H_
#define SDORUNTIMEEXCEPTION_H_

namespace oasis {
namespace sdo {

/**
 * Defines a root exception type from which all SCA defined exceptions derive.
 */
class  SDORuntimeException {
public:
	/** \enum severity_level
	 * An enum for Normal, Warning, Error or Severe levels in an exception
	 */
	enum severity_level {
		Normal,
		Warning,
		Error,
		Severe
	};

	/**
	 *  Constructor
	 *  @param name name of exception
	 *  @param sev the severity level
	 *  @param msg_text message for exception
	 */
	SDORuntimeException(const char *name="SDORuntimeException",
	                    severity_level sev=Severe,
			            const char* msg_text="");

	/**
	 * Copy Constructor
	 */
	SDORuntimeException(const SDORuntimeException& c);

	virtual  ~SDORuntimeException();

    /**
     * Returns the name of the exception type.
     * @return The type of the exception as a string.
     */
	const char* getEClassName() const;

    /**
     * Returns the severity level of the exception.
     * @return The severity level of the exception.
     */
	severity_level getSeverity() const;

    /**
     * Returns the text of any message included with the exception
     * @return The message which the SCA runtime attached to the exception.
     */
	const char* getMessageText() const;

    /**
     * Returns the filename containing the function where the exception occurred.
     * @return The filename within which the exception occurred.
     *         An empty string if the filename is not known.
     */
	const char* getFileName() const;

    /**
     * Returns the line number in the source file where the exception occurred.
     * @return The line number at which the exception occurred.
     *         0 if the line number is not known.
     */
	unsigned long getLineNumber() const;

    /**
     * Returns the function name where the exception occurred.
     * @return The function name in which the exception occurred.
     *         An empty string if the function name is not known.
     */
	const char* getFunctionName() const;

};

/**
 * SDOOutOfMemoryException - Exception for no-storage
 */
class SDOOutOfMemoryException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param size requested
	 */
	SDOOutOfMemoryException(unsigned long size)
	   : SDORuntimeException("SDOOutOfMemoryException",
			                 Severe,
			                 "Unable to obtain storage of length " + size) {
	}
};

/**
* SDOPathNotFoundException - Exception for bad path
*/
class SDOPathNotFoundException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param path attempted
	 */
	SDOPathNotFoundException(const char* path)
	   : SDORuntimeException("SDOPathNotFoundException",
			                 Warning,
			                 path) {
	}
};

/**
* SDOPropertyNotFoundException - Exception for property not found
*/
class SDOPropertyNotFoundException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name Property requested
	 */
	SDOPropertyNotFoundException(const char* name)
	   : SDORuntimeException("SDOPropertyNotFoundException",
			                 Warning,
			                 name) {
	}
};

/**
*  SDOTypeNotFoundException - Exception for type not found.
*/
class SDOTypeNotFoundException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name Type requested
	 */
	SDOTypeNotFoundException(const char* name)
	   : SDORuntimeException("SDOTypeNotFoundException",
			                 Warning,
			                 name) {
	}
};

/**
* SDOUnsupportedOperationException - Invalid action or unimplemented method.
*/
class SDOUnsupportedOperationException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name operation requested
	 */
	SDOUnsupportedOperationException(const char* name)
	   : SDORuntimeException("SDOUnsupportedOperationException",
			                 Warning,
			                 name) {
	}
};

/**
* SDOInvalidConversionException - Invalid conversion - cannot convert to type.
*/
class SDOInvalidConversionException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name conversion attempted
	 */
	SDOInvalidConversionException(const char* name)
	   : SDORuntimeException("SDOInvalidConversionException",
			                 Warning,
			                 name) {
	}

};

/**
* SDOIllegalArgumentException - Invalid argument passed (null name?).
*/
class SDOIllegalArgumentException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name argument provided
	 */
	SDOIllegalArgumentException(const char* name)
	   : SDORuntimeException("SDOIllegalArgumentException",
			                 Warning,
			                  name) {
	}
};

/**
* SDOIndexOutOfRangeException - element index not in a list.
*/
class SDOIndexOutOfRangeException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name index requested
	 */
	SDOIndexOutOfRangeException(const char* name)
	   : SDORuntimeException("SDOIndexOutOfRangeException",
			                 Warning,
			                 name) {
	}
};

/**
* SDOXMLParserException - XMLParser error
*/
class SDOXMLParserException: public SDORuntimeException {
public:
	/**
	 *  Constructor
	 *  @param name parse location
	 */
	SDOXMLParserException(const char* name)
	   : SDORuntimeException("SDOXMLParserException",
			                 Warning,
			                 name) {
	}
};

}
}

#endif /* SDORUNTIMEEXCEPTION_H_ */
