/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service40
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service40Impl.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service40Impl::Service40Impl()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");

	return;
}


Service40Impl::~Service40Impl()
{
	return;
}

// Implementation

DataObjectPtr Service40Impl::operation1(DataObjectPtr operation1) {
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataFactoryPtr df = context->getDataFactory();
	DataObjectPtr result = df->create("","result");
	result->setString("result", "operation1 invoked");
	return result;
}
