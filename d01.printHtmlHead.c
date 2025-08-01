
/*
 * Date: july 26, 2025, 08:00 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>

void printHtmlHead( 

	FILE * fileId 
	, char * rel_path
	, char * stylesheet 
	, char * title 

		) {

	fprintf(fileId,"<!DOCTYPE HTML>\n");
	fprintf(fileId,"<html lang=\"en\">\n");

	// head
	fprintf(fileId,"<head>\n");
	fprintf(fileId,"	<meta charset=\"utf-8\">\n");
	fprintf(fileId,"	<title>%s</title>\n" , title );
	fprintf(fileId,"	<meta name=\"viewport\" content=\"width=device-width, initial-scale=1.0\" >\n");
	fprintf(fileId,"	<link rel=\"icon\" type=\"image/x-icon\" href=\"/favicon.ico\" >\n");
	fprintf(fileId,"	<link rel=\"stylesheet\" href=\"%s%s\" >\n" , rel_path , stylesheet );
	fprintf(fileId,"	<meta name=\"author\" content=\"Ned(nadeem elahi) nad@3deem.com\" >\n");

	fprintf(fileId,"</head>\n");

	// body
	fprintf(fileId,"<body>\n");
}



