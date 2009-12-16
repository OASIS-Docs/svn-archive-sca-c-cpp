/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service27
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service27.h"
#include <string>

class Service27Impl : public Service27 {
public:
	// @Property
	std::string serviceName;

	Service27Impl();
	virtual ~Service27Impl();

	virtual std::string operation1(const std::string input);

	virtual std::string operation2(const std::string input);

};
