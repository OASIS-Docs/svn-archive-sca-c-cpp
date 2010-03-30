/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service28
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service28Impl.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service28Impl::Service28Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service28Impl::~Service28Impl()
{
	return;
}

// Implementation

std::string Service28Impl::operation1(const std::string input) {
	return "operation1 invoked";
}

std::string Service28Impl::operation1(const float input) {
	return "operation2 invoked";
}
