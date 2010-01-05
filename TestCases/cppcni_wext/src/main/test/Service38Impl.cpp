/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service38
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service38Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service38Impl::Service38Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service38Impl::~Service38Impl()
{
	return;
}

// Implementation

std::string Service38Impl::operation1(const std::string data) {
	return "operation1 invoked";
}
