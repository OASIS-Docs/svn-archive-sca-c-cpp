/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service15A
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service15A.h"
#include <string>

class Service15ImplA : public Service15A {
public:
	// @Property
	std::string serviceName;

	Service15ImplA();
	virtual ~Service15ImplA();

	virtual std::string operation1(const std::string input);

};
