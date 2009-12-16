/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service29
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service29.h"
#include <string>

class Service29Impl : public Service29 {
public:
	// @Property
	std::string serviceName;

	Service29Impl();
	virtual ~Service29Impl();

	virtual std::string operation1(const std::string input);

	virtual std::string operation2(const std::string input);

};
