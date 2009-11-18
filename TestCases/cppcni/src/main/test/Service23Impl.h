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

#include "Service23.h"
#include <string>

class Service23Impl : public Service23 {
public:
	// @Property
	std::string serviceName;

	Service23Impl();
	virtual ~Service23Impl();

	virtual std::string operation1(const std::string input);
	virtual short operation2(short a_x, const std::string xml);

};
