/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service28
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service28.h"
#include <string>

class Service28Impl : public Service28 {
public:
	// @Property
	std::string serviceName;

	Service28Impl();
	virtual ~Service28Impl();

	virtual std::string operation1(const std::string input);

	virtual std::string operation1(const float input);

};
