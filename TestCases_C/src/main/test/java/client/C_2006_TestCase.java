/*
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 */
package client;


import testClient.TestInvocation;

/**
 * Client for C_2006_TestCase
 * Tests that only functions included in a callback interface can be invoked.
 */
public class C_2006_TestCase extends BaseJAXWSTestRunner {

	
    protected TestConfiguration getTestConfiguration() {
    	TestConfiguration config = new TestConfiguration();
    	config.testName 		= this.getClass().getSimpleName().substring(0, 6);
    	config.input 			= "request";
    	config.output[0] 			= config.testName + " " + config.input + " service1 operation1 invoked Test service got an error during execution: Incorrect parameter value";
    	config.composite 		= "Test_" + config.testName + ".composite";
    	config.testServiceName 	= "TestClient";
    	config.testClass 		= null;
    	config.contributionNames	= new String[] { "ccni" };
    	config.serviceInterface = TestInvocation.class;
    	return config;
    }
    
} // end class Test_C_2006
