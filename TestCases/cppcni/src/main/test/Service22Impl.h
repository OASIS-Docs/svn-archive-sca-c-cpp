/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service22
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service22.h"
#include <string>

class Service22Impl : public Service22 {
public:
	// @Property
	std::string serviceName;

	Service22Impl();
	virtual ~Service22Impl();

	virtual std::string operation1(const std::string input);
	virtual std::string operation2(const std::string input);

};
