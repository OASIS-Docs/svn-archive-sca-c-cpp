/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A test service interface
 * @author Bryan Aupperle
 *
 */

#include "SDO.h"

// @Remotable
class Service40 {
public:
	/**
	 * Member function for invoking testcase service
	 * @param input - operation1 parameter(s) as a oasis::sca::DataObjectPtr
	 * @return - output data as a oasis::sca::DataObjectPtr
	 */
	virtual oasis::sca::DataObjectPtr operation1(oasis::sca::DataObjectPtr operation1) const = 0;
};
