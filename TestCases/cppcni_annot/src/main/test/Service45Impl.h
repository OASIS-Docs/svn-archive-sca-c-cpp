/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service45
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service45.h"
#include <string>

class Service45Impl : public Service45 {
public:
	// @Property
	std::string serviceName;

	Service45Impl();
	virtual ~Service45Impl();

	virtual std::string operation1(const std::string input);

};
