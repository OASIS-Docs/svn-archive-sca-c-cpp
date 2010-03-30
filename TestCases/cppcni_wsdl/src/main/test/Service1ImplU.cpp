/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service1U
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service1ImplU.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service1ImplU::Service1ImplU()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service1ImplU::~Service1ImplU()
{
	return;
}

// Implementation

std::string Service1ImplU::operation1(const std::string input) {
	return serviceName + " operation1 invoked";
}
