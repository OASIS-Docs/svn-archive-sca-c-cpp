/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service1Overload
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service1OverloadImpl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service1OverloadImpl::Service1OverloadImpl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1OverloadImpl::~Service1OverloadImpl()
{
	return;
}

// Implementation

std::string Service1OverloadImpl::operation1(const std::string input) {
	return serviceName + " operation1 invoked";
}

std::string Service1OverloadImpl::operation1(int input) {
	return serviceName + " operation1b invoked";
}
