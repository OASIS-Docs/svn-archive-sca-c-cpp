/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service11A
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service11ImplA.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service11ImplA::Service11ImplA()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service11ImplA::~Service11ImplA()
{
	return;
}

// Implementation

std::string Service11ImplA::operation1(const std::string input) {
	return "operation1 invoked";
}

std::string Service11ImplA::operation2(const std::string input) {
	return serviceName + " operation1 invoked";
}
