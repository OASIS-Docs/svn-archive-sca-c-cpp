/*
 * Copyright(C) OASIS(R) 2007,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/** @file 
 * This file contains the SCA API functions declarations for implementing component in programs.
 */

#ifndef _SCA_PROG_H_
#define	_SCA_PROG_H_

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Determine which service was used to invoke a component implementation.
 * @fn void SCAService(wchar_t *serviceName, int *compCode, int *reason)
 * @param serviceName Name of the service used to invoke the component.
 * @param compCode SCACC_OK
 * @param reason Unused
 */
void SCAService(wchar_t *serviceName, int *compCode, int *reason);

/**
 * Determine which operation was used to invoke a component implementation.
 * @fn void SCAOperation(wchar_t *operationName, int *compCode, int *reason)
 * @param operationName Name of the operation used to invoke the component.
 * @param compCode SCACC_OK
 * @param reason Unused
 */
void SCAOperation(wchar_t *operationName, int *compCode, int *reason);

/**
 * Retrieve the request message.
 * @fn void SCAMessageIn(wchar_t *serviceName,
 *                       wchar_t *operationName,
 *                       int *bufferLen,
 *                       void *buffer,
 *                       int *compCode,
 *                       int *reason)
 * @param serviceName Name returned by SCAService().
 * @param operationName Name returned by SCAOperation().
 * @param bufferLen Input: Maximum number of bytes that can be returned.
 *                  Output: Actual number of bytes returned or size needed to hold entire message.
 * @param buffer Request message.
 * @param compCode SCACC_OK, if the call is successful.
 *                 SCACC_WARNING, if the request data was truncated.
 *                                The buffer size needs to be increased and the call repeated with the
 *                                larger buffer.
 * @param reason SCA_DATA_TRUNCATED if the request data was truncated. 
 */
void SCAMessageIn(wchar_t *serviceName,
                  wchar_t *operationName,
                  int *bufferLen,
                  void *buffer,
                  int *compCode,
                  int *reason);

/**
 * Return a reply message.
 * @fn void SCAMessageOut(wchar_t *serviceName,
 *                        wchar_t *operationName,
 *                        int *bufferLen,
 *                        void *buffer,
 *                        int *compCode,
 *                        int *reason)
 * @param serviceName Name returned by SCAService().
 * @param operationName Name returned by SCAOperation().
 * @param bufferLen Length of the reply message buffer.
 * @param buffer Reply message.
 * @param compCode SCACC_OK.
 * @param reason unused. 
 */
void SCAMessageOut(wchar_t *serviceName,
                   wchar_t *operationName,
                   int bufferLen,
                   void *buffer,
                   int *CompCode,
                   int *Reason);

#ifdef __cplusplus
}
#endif

#endif /* _SCA_PROG_H_ */
