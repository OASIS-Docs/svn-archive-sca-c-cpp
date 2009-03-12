/*
 * Copyright(C) OASIS(R) 2007,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

#ifndef _SCADEFS_H_
#define	_SCADEFS_H_

typedef void *SCAREF;

/* Completion Codes */
#define SCACC_OK             0
#define SCACC_WARNING        1
#define SCACC_FAULT          2
#define SCACC_ERROR          3

/* Reason Codes */
#define SCA_SERVICE_UNAVAILABLE    1
#define SCA_MULTIPLE_SERVICES      2
#define SCA_DATA_TRUNCATED         3
#define SCA_BUSY                   4

/* Response Types */
#define SCA_NO_RESPONSE    0
#define SCA_REPLY_MESSAGE  1
#define SCA_FAULT_MESSAGE  2
	
#endif /* _SCADEFS_H_ */
