/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service22
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service22Impl.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service22Impl::Service22Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service22Impl::~Service22Impl()
{
	return;
}

// Implementation

std::string Service22Impl::operation1(const std::string input) {
	return serviceName + " operation1 invoked";
}

std::string Service22Impl::operation2(const std::string input) {
	return serviceName + " operation2 invoked";
}
