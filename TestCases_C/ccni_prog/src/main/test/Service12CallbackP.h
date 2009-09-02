/*
 *
 * Copyright(C) OASIS(R) 2005,2009. All Rights Reserved.
 * OASIS trademark, IPR and other policies apply.    
 *   
 */

/**
 * A remotable service interface used for a Callback
 * from Service12 with message formats that are not part of the callback interface
 * @author Bryan Aupperle
 *
 */

/* @Remotable */
/**
 * Message formats for invoking testcase service
 * input parameter(s) as a char array
 * output data as a char array
 */
/* @Operation(name="callback1", input="callback", output="callback1Response") */
struct callback1 {
	char input[50];
};

struct callback1Response {
	char result[255];
};

/**
 * Message formats for invoking testcase service
 * input parameter(s) as a char array
 * output data as a char array
 */
struct callback2 {
	char input[50];
};

struct callback2Response {
	char result[255];
};
