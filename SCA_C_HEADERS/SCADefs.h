/*
 * Copyright(C) OASIS(R) 2007,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */
 
/** @file */

#ifndef _SCADEFS_H_
#define	_SCADEFS_H_

/**
 * Opaque token for identifying a Service or Reference instance.
 */
typedef void *SCAREF;

/* Completion Codes */
/**
 * Successful completion code.
 */
#define SCACC_OK             0
/**
 * Function completed successfully, but there is more data to retrieve.
 */
#define SCACC_WARNING        1
/**
 * Unuccessful completion code. See reason code for details.
 */
#define SCACC_FAULT          2
/**
 * Operation invocation resulted in a business fault.
 */
#define SCACC_ERROR          3

/* Reason Codes */
/**
 * Service provider is not currently avaliable.
 */
#define SCA_SERVICE_UNAVAILABLE    1
/**
 * Multiple services can be wired to a reference.
 */
#define SCA_MULTIPLE_SERVICES      2
/**
 * The buffer length is too small to receive all of the available data.
 */
#define SCA_DATA_TRUNCATED         3
/**
 * Only one outstanding long running operation is allowed on a reference or callback at one time.
 */
 #define SCA_BUSY                   4

/* Response Types */
/**
 * The response to a long running operation has not been received yet.
 */
#define SCA_NO_RESPONSE    0
/**
 * A reply message has been received for a long running operation.
 */
#define SCA_REPLY_MESSAGE  1
/**
 * A fault message has been received for a long running operation.
 */
#define SCA_FAULT_MESSAGE  2
	
#endif /* _SCADEFS_H_ */
