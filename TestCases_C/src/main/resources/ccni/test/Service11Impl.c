/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * C component implementation with two
 * 1 service with interface Service1
 * 0 references
 * @author Bryan Aupperle
 *
 */


#include "Service11.h"
#include "SCA.h"

/* @Property */
char serviceName[50];

char *operation1(const char *input) {
	char *result;

	result = (char *)malloc(255);  /* infrastructure must free this */
	strcpy(result, "operation1 invoked");
	return result;
};

char *operation2(const char *input) {
	int compCode, reason, size = 50, num_values = 1;
	char *pServiceName = serviceName, *result;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);
	
	result = (char *)malloc(255);  /* infrastructure must free this */
	strcpy(result, serviceName);
	strcat(result, " operation2 invoked");
	return result;
};
