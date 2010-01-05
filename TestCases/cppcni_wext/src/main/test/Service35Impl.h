/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service35
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service35.h"
#include <string>

namespace oasistest
{
class Service35Impl : public Service35 {
public:
	// @Property
	std::string serviceName;

	Service35Impl();
	virtual ~Service35Impl();

	virtual std::string operation1(const std::string input);

};
}
