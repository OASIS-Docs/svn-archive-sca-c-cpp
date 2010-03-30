/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation with
 * 1 service with interface Service1,
 * 1 reference (1..1) with interface Service5 which has a Callback
 * interface which is implemented by this class
 * reference gets called when service1 operation1 is invoked
 * @author Bryan Aupperle
 *
 */

#include "Service1Callback12Impl.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service1Callback12Impl::Service1Callback12Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1Callback12Impl::~Service1Callback12Impl()
{
	return;
}

// Implementation

std::string Service1Callback12Impl::operation1(const std::string input) {
	std::string result = "";

	ComponentContextPtr context = ComponentContext::getCurrent();

	ServiceProxyPtr service = context->getService("reference1");
	reference1 = dynamicCast<Service12Proxy>(service);

	if (reference1)
		result = reference1->operation1(input);

	return serviceName + " operation1 invoked" + " " + result;
}

std::string Service1Callback12Impl::callback1(const std::string input) {
	return serviceName + " callback1 invoked";
}

std::string Service1Callback12Impl::callback2(const std::string input) {
	return serviceName + " callback2 invoked";
}
