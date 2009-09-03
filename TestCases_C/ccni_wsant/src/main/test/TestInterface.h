/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * Basic interface to invoke testcases
 * @author Bryan Aupperle
 *
 */

/* @WebFault(name="TestException", targetNamespace="http://test.sca.oasisopen.org/") */
struct TestExceptionMsg {
   char faultInfo[255];
};

/*
 * @WebService(name="TestInvocation" targetNamespace="http://test.sca.oasisopen.org/")
 * @Remotable
 */

/**
 * Function for invoking testcase
 * @param input - input parameter(s) as a string
 * @return - output data as a string
 */
/* @WebThrows(faults="TestExceptionMsg") */
char *invokeTest(const char *input);


