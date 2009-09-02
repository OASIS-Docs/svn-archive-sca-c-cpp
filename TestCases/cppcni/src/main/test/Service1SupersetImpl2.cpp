/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * Simple C++ component implementation for business interface Service1Superset
 * missing a member function
 * @author Bryan Aupperle
 *
 */

#include "Service1SupersetImpl2.h"
#include "RefCountingPointer.h"
#include "ComponentContext.h"
#include "SDO.h"
using namespace oasis::sca;

// Construction/Destruction

Service1SupersetImpl2::Service1SupersetImpl2()
{
	ComponentContextPtr context = ComponentContext::getCurrent();

	DataObjectPtr properties = context->getProperties();

	serviceName = properties->getString("serviceName");
	
	return;
}


Service1SupersetImpl2::~Service1SupersetImpl2()
{
	return; 
}

// Implementation

// operation1 not implemented

std::string Service1SupersetImpl2::operation2(const std::string input) {
	return serviceName + " operation2 invoked";
}
