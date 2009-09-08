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

#include "Service1Overload.h"
#include <string>

class Service1OverloadImpl : public Service1Overload {
public:
	// @Property
	std::string serviceName;

	Service1OverloadImpl();
	virtual ~Service1OverloadImpl();

	virtual std::string operation1(const std::string input);

	virtual std::string operation1(int input);

};
