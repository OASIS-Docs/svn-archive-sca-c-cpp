/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * Simple C++ component implementation header for business interface Service1Superset
 * @author Bryan Aupperle
 *
 */

#include "Service1Superset.h"
#include <string>

class Service1SupersetImpl2 : public Service1Superset {
public:
	// @Property
	std::string serviceName;

	Service1SupersetImpl2();
	virtual ~Service1SupersetImpl2();

	virtual std::string operation1(const std::string input) const = 0;

	virtual std::string operation2(const std::string input);

};
