/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service29
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service29Impl.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service29Impl::Service29Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service29Impl::~Service29Impl()
{
	return;
}

// Implementation

std::string Service29Impl::operation1(const std::string input) {
	return "operation1 invoked";
}

std::string Service29Impl::operation2(const std::string input) {
	return "operation2 invoked";
}
