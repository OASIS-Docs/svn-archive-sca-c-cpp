/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.
 *
 */

/**
 * A remotable service interface used for a Callback
 * from Service47
 * @author Bryan Aupperle
 *
 */

/* @Remotable
 * @Requires(SCA_PREFIX "asyncInvocation")
 */
/**
 * Function for invoking testcase service
 * @param input - input parameter(s) as a string
 * @return - output data as a string
 */
char *callback1(const char *input);
