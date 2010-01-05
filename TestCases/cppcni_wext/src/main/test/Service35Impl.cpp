/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service35
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service35Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

oasistest::Service35Impl::Service35Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


oasistest::Service35Impl::~Service35Impl()
{
	return;
}

// Implementation

std::string oasistest::Service35Impl::operation1(const std::string input) {
	return "operation1 invoked";
}
