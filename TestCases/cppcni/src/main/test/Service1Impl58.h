/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service1
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service1.h"
#include <string>

class Service1Impl58 : public Service1 {
public:
	// @Property
	std::string serviceName;

	std::string flag;

	Service1Impl58();
	virtual ~Service1Impl58();

	virtual std::string operation1(const std::string input);

};
