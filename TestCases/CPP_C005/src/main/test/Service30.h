/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A test service interface with a function with an unnamed parameter and an @WebParam annotation
 * @author Bryan Aupperle
 *
 */

#include <string>

// @Remotable
class Service30 {
public:
	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) as a std::string
	 * @return - output data as a std::string
	 */
	virtual std::string operation1(const std::string input) const = 0;

	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) unnamed but @WebParam used.
	 * @return - output data as a std::string
	 */
	// @WebParam(paramName="input", type="xs:date")
	virtual std::string operation2(const std::string) const = 0;

};
