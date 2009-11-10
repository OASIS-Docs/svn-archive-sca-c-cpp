/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A test service interface with a function that is annotated as a OneWay MEP
 * @author Bryan Aupperle
 *
 */

#include <string>

// @Remotable
class Service24OW {
public:
	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) as a std::string
	 * @return - output data as a std::string
	 */
	virtual std::string operation1(const std::string input) const = 0;

	/**
	 * Member function for invoking testcase service
	 * @param a - float parameter
	 */
	// OneWay
	virtual void operation2(float a) const = 0;

};
