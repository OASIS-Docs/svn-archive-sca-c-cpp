/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 */
package client;


import testClient.TestInvocation;

/**
 * Client for C_D010_TestCase
 * Tests that a second enableWrapperStyle WSDL extension in one binding is detected.
 */
public class C_D010_TestCase extends BaseJAXWSTestRunner {

	
    protected TestConfiguration getTestConfiguration() {
    	TestConfiguration config = new TestConfiguration();
    	config.testName 		= this.getClass().getSimpleName().substring(0, 6);
    	config.input 			= "request";
    	config.output[0] 			= "exception";
    	config.composite 		= "Test_" + config.testName + ".composite";
    	config.testServiceName 	= "TestClient";
    	config.testClass 		= null;
    	config.contributionNames	= new String[] { "ccni", "ccni_wext", "C_D006" };
    	config.serviceInterface = TestInvocation.class;
    	return config;
    }
    
} // end class Test_C_D010
