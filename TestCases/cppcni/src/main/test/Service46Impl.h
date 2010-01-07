/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service46
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service46.h"
#include <string>

class Service46Impl : public Service46 {
public:
	// @Property
	std::string serviceName;

	Service46Impl();
	virtual ~Service46Impl();

	virtual std::string operation1(const std::string input);

};
