

/*
 * Date: july 28, 2025, 03:00 am
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>

void printHtmlStylesheet ( FILE *fileId ) {

	fprintf(fileId,"h1 {\n");
	fprintf(fileId,"	text-align: center; \n");
	fprintf(fileId,"}\n");

	fprintf(fileId,"div#page {\n");
	fprintf(fileId,"	max-width: 500px; \n");
	fprintf(fileId,"	margin: auto; \n");
	fprintf(fileId,"	padding: 5px; \n");
	fprintf(fileId,"}\n");
}



