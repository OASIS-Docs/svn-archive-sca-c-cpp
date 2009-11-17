/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service15
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service15Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service15Impl::Service15Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service15Impl::~Service15Impl()
{
	return;
}

// Implementation

STRING Service15Impl::operation1(const STRING input) {
	return serviceName + " operation1 invoked";
}
