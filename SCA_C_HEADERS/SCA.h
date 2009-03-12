/*
 * Copyright(C) OASIS(R) 2007,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/* 
 * This file contains the SCA API functions declarations for accessing context
 * information for SCA modules and components.
 */

#ifndef _SCA_H_
#define	_SCA_H_

#include <wchar.h>
#include <stdint.h>
#include "SCADefs.h"
/* #include "SDODefs.h" */ 
typedef void *DATAOBJECT;

#ifdef __cplusplus
extern "C" {
#endif

void SCAGetReference(wchar_t *referenceName, SCAREF *referenceToken, int *compCode, int *reason);

void SCAGetReferences(wchar_t *referenceName,
                      SCAREF **referenceTokens,
                      int *num_targets,
                      int *CompCode,
                      int *Reason);

void SCAInvoke(SCAREF referenceToken,
               wchar_t *operationName,
               int inputMsgLen,
               void *inputMsg,
               int outputMsgLen,
               void *outputMsg,
               int *compCode,
               int *reason);

void SCAPropertyBoolean(wchar_t *propertyName, char *value, int *compCode, int *reason);

void SCAPropertyByte(wchar_t *propertyName, int8_t *value, int *compCode, int *reason);

void SCAPropertyBytes(wchar_t *propertyName, int8_t **value, int *size, int *compCode, int *reason);

void SCAPropertyChar(wchar_t *propertyName, wchar_t *value, int *compCode, int *reason);

void SCAPropertyChars(wchar_t *propertyName, wchar_t **value, int *size, int *compCode, int *reason);

void SCAPropertyCChar(wchar_t *propertyName, char *value, int *compCode, int *reason);

void SCAPropertyCChars(wchar_t *propertyName, char **value, int *size, int *compCode, int *reason);

void SCAPropertyShort(wchar_t *propertyName, int16_t *value, int *compCode, int *reason);

void SCAPropertyInt(wchar_t *propertyName, int32_t *value, int *compCode, int *reason);

void SCAPropertyLong(wchar_t *propertyName, int64_t *value, int *compCode, int *reason);

void SCAPropertyFloat(wchar_t *propertyName, float *value, int *compCode, int *reason);

void SCAPropertyDouble(wchar_t *propertyName, double *value, int *compCode, int *reason);

void SCAPropertyString(wchar_t *propertyName, wchar_t **value, int *size, int *compCode, int *reason);

void SCAPropertyCString(wchar_t *propertyName, char **value, int *size, int *compCode, int *reason);

void SCAPropertyStruct(wchar_t *propertyName, void **value, int *compCode, int *reason);

void SCAPropertyDataObject(wchar_t *propertyName, DATAOBJECT *value, int *compCode, int *reason);

void SCAGetReplyMessage(SCAREF token, int *bufferLen, char *buffer, int *compCode, int *reason);

void SCAGetFaultMessage(SCAREF token, 
                        int *bufferLen,
                        wchar_t **faultName,
                        char *buffer,
                        int *compCode,
                        int *reason);

void SCASetFaultMessage(wchar_t *serviceName,
                        wchar_t *operationName,
                        wchar_t *faultName,
                        int bufferLen,
                        char *buffer,
                        int *compCode,
                        int *reason);

void SCASelf(wchar_t *serviceName, SCAREF *serviceToken, int *compCode, int *reason);

void SCAGetCallback(wchar_t *serviceName, SCAREF *serviceToken, int *compCode, int *reason);

void SCAReleaseCallback(SCAREF serviceToken, int *compCode, int *reason); 

void SCAInvokeAsync(SCAREF token,
                    wchar_t *operationName,
                    int inputMsgLen,
                    void *inputMsg,
                    void (*handler)(short);
                    int *compCode,
                    int *reason);

void SCAInvokePoll(SCAREF token,
                   wchar_t *operationName,
                   int inputMsgLen,
                   void *inputMsg,
                   int *compCode,
                   int *reason);

void SCACheckResponse(SCAREF token, short *responseType int *compCode, int *reason); 

void SCACancelInvoke(SCAREF token, int *compCode, int *reason); 

void SCAEntryPoint(wchar_t *serviceURI,
                   wchar_t *domainURI,
                   SCAREF *referenceToken,
                   int *compCode,
                   int *reason);


#ifdef __cplusplus
}
#endif

#endif /* _SCA_H_ */
