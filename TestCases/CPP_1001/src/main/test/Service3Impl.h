/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * C++ component implementation
 * 1 service with interface Service3
 * 0 references
 *
 * @author Bryan Aupperle
 *
 */

#include "Service3.h"
#include <string>

class Service3Impl : public Service3 {
public:
	// @Property
	std::string serviceName;

	Service3Impl();
	virtual ~Service3Impl();

	virtual std::string operation1(const std::string input);

	virtual std::string operation1(int input);

};
