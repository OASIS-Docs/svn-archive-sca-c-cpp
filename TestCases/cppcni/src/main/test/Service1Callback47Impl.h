/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation with
 * 1 service with interface Service1,
 * 1 reference (1..1) with interface Service47 which has a Callback
 * interface which is implemented by this class
 * reference gets called when service1 operation1 is invoked
 * @author Bryan Aupperle
 *
 */

#include "Service1.h"
#include "Service47Callback.h"
#include "Service47Proxy.h"
#include <string>

class Service1Callback47Impl : public Service1, Service47Callback {
public:
	// @Property
	std::string serviceName;

	// @Reference(interfaceHeader="Service47.h")
	Service47ProxyPtr reference1;

	Service1Callback47Impl();
	virtual ~Service1Callback47Impl();

	virtual std::string operation1(const std::string input);

	virtual std::string callback1(const std::string input);

};
