/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation with
 * 1 service with interface Service1,
 * 1 reference (1..1) with interface Service29OW
 * reference gets called when service1 operation1 is invoked
 * @author Bryan Aupperle
 *
 */

#include "Service1Impl29OW.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service1Impl29OW::Service1Impl29OW()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1Impl29OW::~Service1Impl29OW()
{
	return;
}

// Implementation

std::string Service1Impl29OW::operation1(const std::string input) {
	ComponentContextPtr context = ComponentContext::getCurrent();

	ServiceProxyPtr service = context->getService("reference1");
	reference1 = dynamicCast<Service24OWProxy>(service);

	std::string response = serviceName + " operation1 invoked";

	if (reference1) {
		std::string result = reference1->operation1(input);
		response += " " + result;
		result = reference1->operation1(input);
		response += " " + result;
	}

	return response;
}
