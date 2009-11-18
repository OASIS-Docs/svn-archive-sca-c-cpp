/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service18
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service18.h"
#include <string>

class Service18Impl : public Service18 {
public:
	// @Property
	std::string serviceName;

	Service18Impl();
	virtual ~Service18Impl();

	virtual std::string operation1(const std::string);

};
