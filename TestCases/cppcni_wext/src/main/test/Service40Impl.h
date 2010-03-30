/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * C++ component implementation
 * 1 service with interface Service40
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service40.h"
#include <string>
#include "commonj/sdo/sdo.h"

class Service40Impl : public Service40 {
public:
	// @Property
	std::string serviceName;

	Service40Impl();
	virtual ~Service40Impl();

	virtual commonj::sdo::DataObjectPtr operation1(commonj::sdo::DataObjectPtr operation1);

};
