/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service39
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service39.h"
#include <string>

class Service39Impl : public Service39 {
public:
	// @Property
	std::string serviceName;

	Service39Impl();
	virtual ~Service39Impl();

	virtual std::string operation1(const std::string input);

};
