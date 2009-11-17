/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service14
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service14.h"
#include <string>

class Service14Impl : public Service14 {
public:
	// @Property
	std::string serviceName;

	Service14Impl();
	virtual ~Service14Impl();

	virtual std::string operation1(const std::string input);

};
