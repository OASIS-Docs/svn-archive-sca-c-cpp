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

#include "Service1Impl12.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service1Impl12::Service1Impl12()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1Impl12::~Service1Impl12()
{
	return;
}

// Implementation
char Service1Impl12::staticStr[2] = "a";

std::string Service1Impl12::operation1(const std::string input) {
	std::string response = serviceName + " operation1 invoked " + staticStr;
	staticStr[0]++;
	return response;
}
