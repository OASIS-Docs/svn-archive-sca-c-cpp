/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service23
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service20Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service20Impl::Service20Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service20Impl::~Service20Impl()
{
	return;
}

// Implementation

std::string Service20Impl::operation1(const std::string input) {
	return serviceName + " operation1 invoked";
}

std::string Service20Impl::operation2(const std::string input) {
	return serviceName + " operation2 invoked";
}
