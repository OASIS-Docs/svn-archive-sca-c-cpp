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

#include "Service23ImplOW.h"
#include "oasis/sca/RefCountingPointer.h"
#include "oasis/sca/ComponentContext.h"
#include "commonj/sdo/sdo.h"
using namespace oasis::sca;

// Construction/Destruction

Service23ImplOW::Service23ImplOW()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	commonj::sdo::DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service23ImplOW::~Service23ImplOW()
{
	return;
}

// Implementation

std::string Service23ImplOW::operation1(const std::string input) {
	return serviceName + " operation1 invoked";
}

short Service23ImplOW::operation2(short a_x, const std::string xml) {
	return 0;
}
