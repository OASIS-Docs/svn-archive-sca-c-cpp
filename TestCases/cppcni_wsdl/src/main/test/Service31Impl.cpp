/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service31
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service31Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service31Impl::Service31Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service31Impl::~Service31Impl()
{
	return;
}

// Implementation

std::string Service31Impl::operation1(const std::string input) {
	return "operation1 invoked";
}
