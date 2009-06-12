/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * A remotable service interface for a program-based implementation containing 1 operation
 * with a callback interface for a program-based implementation
 * @author Bryan Aupperle
 *
 */

/* @Remotable
 * @Callback(header="Service5CallbackP.h")
 */
/**
 * Message formats for invoking testcase service
 * input parameter(s) as a char array
 * output data as a char array
 */
/* @Operation(name="operation1", input="operation1", output="operation1Response") */
struct operation1 {
	char input[50];
};

struct operation1Response {
	char result[255];
};
