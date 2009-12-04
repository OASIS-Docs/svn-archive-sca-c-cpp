/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service11W
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service11W.h"
#include <string>

class Service11ImplW : public Service11W {
public:
	// @Property
	std::string serviceName;

	Service11ImplW();
	virtual ~Service11ImplW();

	virtual std::string operation1(const std::string input);

	virtual std::string operation2(const std::string input);

};
