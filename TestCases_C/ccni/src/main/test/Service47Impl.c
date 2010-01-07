/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C component implementation
 * 1 service with interface Service47
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service47.h"
#include "SCA.h"

/* @Property */
char serviceName[50];

char *operation1(const char *input) {
	SCAREF callbackRef;
   	int compCode, reason, size = 50, num_values = 1;
	short rspType;
	char *pServiceName = serviceName, response1[255], *result;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);

	result = (char *)malloc(255);  /* infrastructure must free this */
	SCAGetCallback(L"", &callbackRef, &compCode, &reason);
	size = 255;
	SCAInvokePoll(callbackRef, L"callback1", strlen(input), (void *)input, &compCode, &reason);

	strcpy(result, serviceName);
	strcat(result, " operation1 invoked ");

	SCACheckResponse(callbackRef, &rspType, &compCode, &reason);
	while (!rspType) {
		sleep(2);
		SCACheckResponse(callbackRef, &rspType, &compCode, &reason);
	}
	if (rspType == SCA_REPLY_MESSAGE)
		SCAGetReplyMessage(callbackRef, &size, (void *)response1, &compCode, &reason);

	SCAReleaseCallback(callbackRef, &compCode, &reason);
	strcat(result, response1);
	return result;
};
