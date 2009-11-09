/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service1
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service1Impl13.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service1Impl13::Service1Impl13()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	classStr[0] = 'a';

	return;
}


Service1Impl13::~Service1Impl13()
{
	return;
}

// Implementation
std::string Service1Impl13::operation1(const std::string input) {
	std::string response = serviceName + " operation1 invoked " + classStr;
	classStr[0]++;
	return response;
}
