/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service42
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service42Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service42Impl::Service42Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service42Impl::~Service42Impl()
{
	return;
}

// Implementation

std::string Service42Impl::operation1(const char* input) {
	return "operation1 invoked";
}
