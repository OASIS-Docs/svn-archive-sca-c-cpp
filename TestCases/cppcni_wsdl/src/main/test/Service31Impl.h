/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service24
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service31.h"
#include <string>

class Service31Impl : public Service31 {
public:
	// @Property
	std::string serviceName;

	Service31Impl();
	virtual ~Service31Impl();

	virtual std::string operation1(const std::string input);

};
