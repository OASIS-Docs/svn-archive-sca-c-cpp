/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service38
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service38.h"
#include <string>

class Service38Impl : public Service38 {
public:
	// @Property
	std::string serviceName;

	Service38Impl();
	virtual ~Service38Impl();

	virtual std::string operation1(const std::string data);

};
