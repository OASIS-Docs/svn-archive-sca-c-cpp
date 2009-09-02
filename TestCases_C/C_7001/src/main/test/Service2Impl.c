/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * Simple C component implementation for business interface Service1
 * @author Bryan Aupperle
 *
 */

#include "Service2.h"
#include "SCA.h"

/* @Property */
char serviceName[50];

long operation1(const long input) {
	int compCode, reason, size = 50, num_values = 1;
	char *pServiceName = serviceName;

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);
	
	return input+1;
};
