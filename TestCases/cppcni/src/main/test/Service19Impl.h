/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service19
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service19.h"
#include <string>
#include <stdint.h>

class Service19Impl : public Service19 {
public:
	// @Property
	std::string serviceName;

	Service19Impl();
	virtual ~Service19Impl();

	virtual std::string operation1(const std::string input);

	virtual int16_t operation2(int16_t index, int16_t& size, std::string input);

};
