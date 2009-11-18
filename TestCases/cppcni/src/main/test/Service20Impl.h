/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service21
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service20.h"
#include <string>

class Service20Impl : public Service20 {
public:
	// @Property
	std::string serviceName;

	Service20Impl();
	virtual ~Service20Impl();

	virtual std::string operation1(const std::string input);
	virtual std::string operation2(const std::string input);

};
