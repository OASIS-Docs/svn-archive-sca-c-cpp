/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A test service interface with a function with parameter with names needing special mapping
 * @author Bryan Aupperle
 *
 */

/* @Remotable */

/**
 * Function for invoking testcase service
 * @param input - input parameter(s) as a string
 * @return - output data as a string
 */
char *operation1(const char *input);

/**
 * Function for invoking testcase service
 * @param a_x - short parameter
 * @param xml - string parameter
 * @return - output data as a short
 */
short operation2(short a_x, const char *xml);
