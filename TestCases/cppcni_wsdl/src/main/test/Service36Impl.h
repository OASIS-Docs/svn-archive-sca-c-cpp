/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service36
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service36.h"
#include <string>

class Service36Impl : public Service36 {
public:
	// @Property
	std::string serviceName;

	Service36Impl();
	virtual ~Service36Impl();

	virtual std::string operation1(const std::string input);

};
