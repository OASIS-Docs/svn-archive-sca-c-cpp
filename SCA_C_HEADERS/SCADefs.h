/*
 * Copyright(C) OASIS(R) 2007,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */
 
/** @file */

#ifndef _SCADEFS_H_
#define	_SCADEFS_H_

/**
 * @typedef SCAREF
 * Opaque token for identifying a Service or Reference instance.
 */
typedef void *SCAREF;

/* Completion Codes */
/**
 * @def SCACC_OK
 * Successful completion code.
 */
/**
 * @def SCACC_WARNING
 * Function completed successfully, but there is more data to retrieve.
 */
/**
 * @def SCACC_FAULT
 * Operation invocation resulted in a business fault.
 */
/**
 * @def SCACC_ERROR
 * Unuccessful completion code. See reason code for details.
 */
#define SCACC_OK             0
#define SCACC_WARNING        1
#define SCACC_FAULT          2
#define SCACC_ERROR          3

/* Reason Codes */
/**
 * @def SCA_SERVICE_UNAVAILABLE
 * Service provider is not currently avaliable.
 */
/**
 * @def SCA_MULTIPLE_SERVICES
 * Multiple services can be wired to a reference.
 */
/**
 * @def SCA_DATA_TRUNCATED
 * The buffer length is too small to receive all of the available data.
 */
/**
 * @def SCA_BUSY
 * Only one outstanding long running operation is allowed on a reference or callback at one time.
 */
#define SCA_SERVICE_UNAVAILABLE    1
#define SCA_MULTIPLE_SERVICES      2
#define SCA_DATA_TRUNCATED         3
#define SCA_BUSY                   4

/* Response Types */
/**
 * @def SCA_NO_RESPONSE
 * The response to a long running operation has not been received yet.
 */
/**
 * @def SCA_REPLY_MESSAGE
 * A reply message has been received for a long running operation.
 */
/**
 * @def SCA_FAULT_MESSAGE
 * A fault message has been received for a long running operation.
 */
#define SCA_NO_RESPONSE    0
#define SCA_REPLY_MESSAGE  1
#define SCA_FAULT_MESSAGE  2
	
#endif /* _SCADEFS_H_ */
