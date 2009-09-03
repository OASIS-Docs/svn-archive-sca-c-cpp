/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * Test initiation program implementation with a single reference of multiplicity 0..1
 * @author Bryan Aupperle
 *
 */

#include "TestInvocationP.h"
#include "SCA.h"
#include <wchar.h>

/* @Property */
char testName[50];

/* @Reference(name="reference1", interfaceHeader="Service1P.h", required="false") */

main () {
    wchar_t myService [255];
    wchar_t myOperation [255];
    struct invokeTest request;
    struct invokeTestResponse response;
	struct TestExceptionFault testFault;
	SCAREF serviceToken;
	int compCode, reason, size = 50, num_values = 1;
	char *pTestName = testName, response1[255], faultTemp[25];
	wchar_t faultName[25], *pFaultName = faultName;

	SCAPropertyCString(L"testName", &pTestName, &size, &num_values, &compCode, &reason);

    SCAService(myService, &compCode, &reason);

    SCAOperation(myOperation, &compCode, &reason);

    if (wcscmp(myOperation,L"invokeTest") == 0){
    	SCAMessageIn(myService, myOperation, sizeof(struct invokeTest), (void *)&request,
                     &compCode, &reason);

		SCAGetReference(L"reference1", &serviceToken, &compCode, &reason);
		if (serviceToken) {
			size = 255;
			SCAInvoke(serviceToken, L"operation1", strlen(request.input), (void *)request.input,
	                  &size, (void *)response1, &compCode, &reason);

			switch (compCode) {
				case (SCACC_FAULT):
					size = 255;
					SCAGetFaultMessage(serviceToken, &size, &pFaultName, (void *)response1, &compCode, &reason);

					strcpy(response.result, "Test service got a fault during execution: ");
					wcstombs(faultTemp, faultName, 25);
					strcat(response.result, faultTemp);
					strcat(response.result, " - ");
					strcat(response.result, response1);
					SCASetFaultMessage(L"", L"", L"TestException", strlen(response.result), (void *)response.result,
					                   &compCode, &reason);

					response.result[0] = '\0';
					break;

				case (SCACC_ERROR):
					strcpy(response.result, "Test service got an error during execution: ");
					switch (reason) {
						case (SCA_SERVICE_UNAVAILABLE):
							strcat(response.result, "Service unavailable");
							break;
						case (SCA_MULTIPLE_SERVICES):
							strcat(response.result, "Multiple services");
							break;
						case (SCA_PARAMATER_ERROR):
							strcat(response.result, "Incorrect parameter value");
							break;
						default:
							strcat(response.result, "Other error");
					}
					SCASetFaultMessage(L"", L"", L"TestException", strlen(response.result), (void *)response.result,
					                   &compCode, &reason);

					response.result[0] = '\0';
					break;

				case (SCACC_OK):
					strcpy(response.result, testName);
					strcat(response.result, " ");
					strcat(response.result, request.input);
					strcat(response.result, " ");
					strcat(response.result, response1);
					break;

				default:
					/* Should not get here */
					response.result[0] = '\0';
			}
		}
		else {
			strcpy(response.result, testName);
			strcat(response.result, " ");
			strcat(response.result, request.input);
			strcat(response.result, "  no invocation");
		}

        SCAMessageOut(myService, myOperation, sizeof(struct invokeTestResponse),(void *)&response,
                      &compCode, &reason);
    }
};
