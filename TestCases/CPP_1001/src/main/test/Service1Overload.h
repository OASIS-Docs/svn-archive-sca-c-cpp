/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * Service1Overload interface
 * - a remotable C++ interface which is a superset of the Service1 interface
 * - operation1 operation is overloaded
 * @author Bryan Aupperle
 *
 */

#include <string>

// @Remotable
class Service1Overload {
public:
	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) as a std::string
	 * @return - output data as a std::string
	 */
	virtual std::string operation1(const std::string input) const = 0;

	/**
	 * Overloaded member function - same operation name, different parameter type
	 * @param input - input parameter(s) as an int
	 * @return - output data as a std::string
	 */
	virtual std::string operation1(int input) const = 0;

};
