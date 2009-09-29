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

class Service1Impl13 : public Service1 {
private:
	static char staticStr[2];

public:
	// @Property
	std::string serviceName;

	Service1Impl13();
	virtual ~Service1Impl13();

	virtual std::string operation1(const std::string input);

};
