/*
 *
 * Copyright(C) OASIS(R) 2010. All Rights Reserved.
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

#include "Service1Impl22.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service1Impl22::Service1Impl22()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1Impl22::~Service1Impl22()
{
	return;
}

// Implementation
std::string Service1Impl22::operation1(const std::string input) {
	std::string result = serviceName + " operation1 invoked getURI";

	ComponentContextPtr context = ComponentContext::getCurrent();
	result += " getURI() returned URI = " + context->getURI();

	return result;
}
