/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service37
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service37.h"
#include <string>

class Service37Impl : public Service37 {
public:
	// @Property
	std::string serviceName;

	Service37Impl();
	virtual ~Service37Impl();

	virtual std::string operation37(const std::string input);

};
