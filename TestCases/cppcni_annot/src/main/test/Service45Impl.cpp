/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service45
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service45Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service45Impl::Service45Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service45Impl::~Service45Impl()
{
	return;
}

// Implementation

std::string Service45Impl::operation1(const std::string input) {
	return serviceName + " operation1 invoked";
}
