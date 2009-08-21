/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A test service local interface
 * @author Bryan Aupperle
 *
 */

/* @Interface(name="Service15") */
union inputType {
	char *string;
	long value;
};

/*
 * Function for invoking testcase service
 * @param input - input parameter(s) as either a string or a long
 * @return - output data as a string
 */
char *operation1(const union inputType input);
