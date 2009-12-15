/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service26
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service26.h"
#include <string>

class Service26Impl : public Service26 {
public:
	// @Property
	std::string serviceName;

	Service26Impl();
	virtual ~Service26Impl();

	virtual std::string operation1(const std::string input);

	virtual std::string operation2(const std::string input);

};
