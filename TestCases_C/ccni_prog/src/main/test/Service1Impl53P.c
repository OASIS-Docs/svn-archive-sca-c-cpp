/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C component implementation with
 * 1 service with interface Service1,
 * 1 reference (1..1) with interface Service46
 * @author Bryan Aupperle
 *
 */


#include "Service1P.h"
#include "SCA.h"
#include <unistd.h>


/* @Property */
char serviceName[50];

/* @Reference(name="reference1", interfaceHeader="Service46P.h") */

char result[255];

main () {
    wchar_t myService [255];
    wchar_t myOperation [255];
    struct operation1 request;
    struct operation1Response response;
	SCAREF serviceToken;
	int compCode, reason, size = 50, num_values = 1;
	char *pServiceName = serviceName, response1[255];

	SCAPropertyCString(L"serviceName", &pServiceName, &size, &num_values, &compCode, &reason);

    SCAService(myService, &compCode, &reason);

    SCAOperation(myOperation, &compCode, &reason);

    if (wcscmp(myService,L"Service1P") == 0 && wcscmp(myOperation,L"operation1") == 0) {
    	SCAMessageIn(myService, myOperation, sizeof(struct operation1), (void *)&request,
                     &compCode, &reason);

		SCAGetReference(L"reference1", &serviceToken, &compCode, &reason);
		size = 255;
		SCAInvokeAsync(serviceToken, L"operation1", strlen(request.input), (void *)request.input,
	              0, &compCode, &reason);

		strcpy(response.result, serviceName);
		strcat(response.result, " operation1 invoked ");
		sleep(15);
		strcat(response.result, response1);
        SCAMessageOut(myService, myOperation, sizeof(struct operation1Response),(void *)&response,
                      &compCode, &reason);
    }
    else if (wcscmp(myService,L"reference1") == 0 && wcscmp(myOperation,L"operation1") == 0) {
		size = 255;
		SCAGetReplyMessage(serviceToken, &size, (void *)response1, &compCode, &reason);
    }
};
