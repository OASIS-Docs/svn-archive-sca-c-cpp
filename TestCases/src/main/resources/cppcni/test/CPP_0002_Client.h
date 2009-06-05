/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * Test initiation class header with a single reference of multiplicity 1..1
 * @author Bryan Aupperle
 *
 */

#import "TestInvocation.h"
#import "Service1SupersetProxy.h"

class CPP_0002_Client : public TestInvocation {
public:
	// @Property
	std::string testName;

	// required=false implies a multiplicity of 0..1 so that this component need not be wired
	// @Reference(interfaceHeader="Service1Superset.h", required="false")
	Service1SupersetProxyPtr reference1;

	CPP_0002_Client();
	virtual ~CPP_0002_Client();

	/**
	 * This method is offered as a service and is 
	 * invoked by the test client to run the test
	 */
	virtual std::string invokeTest(const std::string input); 

	/**
	 * This method actually runs the test - and is subclassed by classes that run other tests.
	 * @param input - an input string
	 * @return - a response string
	 * 
	 */
	virtual std::string runTest(const std::string input);

protected:
	/**
	 * Sets the name of the test
	 * @param name - the test name
	 */
	void setTestName(const std::string name) {
		testName = name;
	};

};
