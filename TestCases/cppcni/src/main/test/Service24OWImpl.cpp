/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service24OW
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service24OWImpl.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service24OWImpl::Service24OWImpl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service24OWImpl::~Service24OWImpl()
{
	return;
}

// Implementation

std::string Service24OWImpl::operation1(const std::string input) {
	return "operation1 invoked";
}

void Service24OWImpl::operation2(float a) {
	return;
}
