/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * A local service interface containing 1 operation
 * with a callback interface which is remotable
 * @author Bryan Aupperle
 *
 */

/* @Callback(header="Service7Callback.h") */
/**
 * Function for invoking testcase service
 * @param input - input parameter(s) as a string
 * @return - output data as a string
 */
char *operation1(const char *input);
