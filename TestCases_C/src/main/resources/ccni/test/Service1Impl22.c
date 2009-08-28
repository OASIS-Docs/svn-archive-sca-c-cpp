/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * C component implementation with
 * 1 service with interface Service1,
 * 1 reference (1..1) with interface Service1
 * reference gets called when service1 operation1 is invoked
 * @author Bryan Aupperle
 *
 */


#include "Service1.h"
#include "SCA.h"

/* @Property */
char serviceName[50];

/* @Reference(name="reference1", interfaceHeader="Service1.h") */

char *operation1(const char *input) {
	SCAREF serviceToken;
	int compCode, reason, size = 50, num_values = 1;
	char *pServiceName = serviceName, response1[255], *result;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);
	
	result = (char *)malloc(255);  /* infrastructure must free this */

	SCAGetReference(L"reference1", &serviceToken, &compCode, &reason);
	size = 2;
	SCAInvoke(serviceToken, L"operation1", strlen(input), (void *)input,
	          &size, (void *)response1, &compCode, &reason);

	switch (compCode) {
		case (SCACC_WARNING):
			SCAGetReplyMessage(serviceToken, &size, (void *)response1, &compCode, &reason);
			strcpy(result, serviceName);
			strcat(result, " operation1 invoked ");
			strcat(result, response1);
			break;

		case (SCACC_OK):
			strcpy(result, serviceName);
			strcat(result, " operation1 invoked wrong size");
			break;

		default:
			/* Should not get here */
			result[0] = '\0';
	}
	return result;
};
