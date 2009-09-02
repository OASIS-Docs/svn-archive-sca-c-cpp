/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C component implementation
 * 1 service with interface Service15
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service15A.h"
#include "SCA.h"

/* @Property */
char serviceName[50];

/* @Service(interfaceHeader="test/Service15A.h") */
char *operation1(const union inputType input) {
	int compCode, reason, size = 50, num_values = 1;
	char *pServiceName = serviceName, *result;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);

	result = (char *)malloc(255);  /* infrastructure must free this */
	strcpy(result, serviceName);
	strcat(result, " operation1 invoked");
	return result;
};
