/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service25
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service25Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service25Impl::Service25Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service25Impl::~Service25Impl()
{
	return;
}

// Implementation

std::string Service25Impl::operation1(const std::string input) {
	return "operation1 invoked";
}

std::string Service25Impl::operation2(const std::string input) {
	return "operation2 invoked";
}
