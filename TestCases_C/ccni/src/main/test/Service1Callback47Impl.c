/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C component implementation with
 * 1 service with interface Service1,
 * 1 reference (1..1) with interface Service47 which has a Callback
 * interface which is implemented by this class
 * reference gets called when service1 operation1 is invoked
 * @author Bryan Aupperle
 *
 */


#include "Service1.h"
#include "Service47Callback.h"
#include "SCA.h"
#include <unistd.h>


/* @Property */
char serviceName[50];

/* @Reference(name="reference1", interfaceHeader="Service47.h") */

char result[255];

char *operation1(const char *input) {
	SCAREF serviceToken;
	int compCode, reason, size = 50, num_values = 1;
	short rspType;
	char *pServiceName = serviceName, response1[255], *result;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);

	result = (char *)malloc(255);  /* infrastructure must free this */

	SCAGetReference(L"reference1", &serviceToken, &compCode, &reason);
	size = 255;
	SCAInvokePoll(serviceToken, L"operation1", strlen(input), (void *)input, &compCode, &reason);

	strcpy(result, serviceName);
	strcat(result, " operation1 invoked ");

	SCACheckResponse(serviceToken, &rspType, &compCode, &reason);
	while (!rspType) {
		sleep(2);
		SCACheckResponse(serviceToken, &rspType, &compCode, &reason);
	}
	if (rspType == SCA_REPLY_MESSAGE)
		SCAGetReplyMessage(serviceToken, &size, (void *)response1, &compCode, &reason);

	strcat(result, response1);
	return result;
};

char *callback1(const char *input) {
	char *result;

	sleep(10);
	result = (char *)malloc(255);  /* infrastructure must free this */
	strcpy(result, serviceName);
	strcat(result, " callback1 invoked");
	return result;
};
