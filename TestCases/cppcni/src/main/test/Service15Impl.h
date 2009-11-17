/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service15
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service15.h"
#include <string>

class Service15Impl : public Service15 {
public:
	// @Property
	std::string serviceName;

	Service15Impl();
	virtual ~Service15Impl();

	virtual STRING operation1(const STRING input);

};
