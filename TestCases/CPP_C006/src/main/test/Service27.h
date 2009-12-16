/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A test service interface with a function with a @WebParam annotation specifying an illegal type
 * @author Bryan Aupperle
 *
 */

#include <string>

// @Remotable
class Service27 {
public:
	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) as a std::string
	 * @return - output data as a std::string
	 */
	virtual std::string operation1(const std::string input) const = 0;

	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) as a string but typed (illegally) as bounded.
	 * @return - output data as a std::string
	 */
	// @WebParam(paramName="input", type="test:boundedString5")
	virtual std::string operation2(const std::string) const = 0;

};
