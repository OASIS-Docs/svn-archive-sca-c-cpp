/*
 * Copyright(C) OASIS(R) 2007,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 */

/* 
 * This file contains the SCA API functions declarations for implementing component in programs.
 */

#ifndef _SCA_PROG_H_
#define	_SCA_PROG_H_

#include <wchar.h>

#ifdef __cplusplus
extern "C" {
#endif

void SCAService(wchar_t *serviceName, int *compCode, int *reason);

void SCAOperation(wchar_t *operationName, int *compCode, int *reason);

void SCAMessageIn(wchar_t *serviceName,
                  wchar_t *operationName,
                  int *bufferLen,
                  void *buffer,
                  int *compCode,
                  int *reason);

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
