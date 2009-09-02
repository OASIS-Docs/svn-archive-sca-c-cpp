/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * C component implementation
 * 1 service with interface Service1
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service5.h"
#include "Service5CallbackProxy.h"
#include "SCA.h"

/* @Property */
char serviceName[50];

char *operation1(const char *input) {
	SCAREF callbackRef;
   	int compCode, reason, size = 50, num_values = 1;
	char *pServiceName = serviceName, response1[255], *pResponse1 = response1, *result;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);
	
	result = (char *)malloc(255);  /* infrastructure must free this */
	SCAGetCallback(L"", &callbackRef, &compCode, &reason);
	pResponse1 = SCA_callback1(callbackRef, input);

	SCAReleaseCallback(callbackRef, &compCode, &reason);
	strcpy(result, serviceName);
	strcat(result, " operation1 invoked ");
	strcat(result, response1);
	free((void *)response1);  /* THis would have been malloc'ed */
	return result;
};
