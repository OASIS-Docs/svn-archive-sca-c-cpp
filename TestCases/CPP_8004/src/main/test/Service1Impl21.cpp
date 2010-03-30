/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service1
 * 1 reference (1..1) with interface Service14
 * reference gets called when service1 operation1 is invoked
 * @author Bryan Aupperle
 *
 */

#include "Service1Impl21.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service1Impl21::Service1Impl21()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1Impl21::~Service1Impl21()
{
	return;
}

// Implementation
typedef RefCountingPointer<int> IntPtr;
typedef RefCountingPointer<long> LongPtr;
typedef RefCountingPointer<int> Int2Ptr;

std::string Service1Impl21::operation1(const std::string input) {
	std::string result;

	ComponentContextPtr context = ComponentContext::getCurrent();

	ServiceProxyPtr service = context->getService("reference1");
	reference1 = dynamicCast<Service14Proxy>(service);

	if (reference1)
		result = reference1->operation1(input);

	return serviceName + " operation1 invoked" + " " + result;
}
