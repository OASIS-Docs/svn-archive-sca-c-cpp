/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service16
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service16.h"
#include <string>

class Service16Impl : public Service16 {
public:
	// @Property
	std::string serviceName;

	Service16Impl();
	virtual ~Service16Impl();

	virtual std::string operation1(const inputType input);

};
