/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A remotable service interface containing 1 operation
 * with a callback interface the same name
 * @author Bryan Aupperle
 *
 */

#include <string>

// @Remotable
// @Callback(header="Service47Callback.h")
// @Requires(SCA_PREFIX "asyncInvocation")
class Service47 {
public:
	/**
	 * Member function for invoking testcase service
	 * @param input - input parameter(s) as a std::string
	 * @return - output data as a std::string
	 */
	virtual std::string operation1(const std::string input) const = 0;

};
