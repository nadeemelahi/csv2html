
/*
 * Date: july 26, 2025, 06:20 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <sys/stat.h>

#include "d05.printHtml.prototype.c"

void printHtml_index( ) {

	printf ( "printHtml_index()\n" ) ;

	int ret_mkdir;
	char *public = "public" ;

	ret_mkdir = mkdir ( public , 0755 ) ;

	if ( ret_mkdir ) {
		printf("ERROR: failed to mkdir public. Does a folder named public already exists?\n");
	}

	// 
	FILE * fileStylesheet ;
	fileStylesheet = fopen ( "./public/style.css" , "w+" ) ;
	
	if ( fileStylesheet == NULL) {
		printf("Error opening file stylesheetcss\n");
	}

	printHtmlStylesheet ( fileStylesheet ) ;


	// 
	FILE * fileJavaScript;
	fileJavaScript = fopen ( "./public/script.js" , "w+" ) ;
	
	if ( fileJavaScript == NULL) {
		printf("Error opening file javascript.js\n");
	}

	printHtmlJavaScript( fileJavaScript ) ;


	//
	FILE * fileIndex ;
	fileIndex = fopen ( "./public/index.html", "w+" ) ;

	if ( fileIndex == NULL) {
		printf("Error opening file index.html\n");
	}

	char titleBuf [ ] = "Stats Canada Open Data dataset - All businesses in Canada " ; 
	char *title = titleBuf ; 
	char *h1 = titleBuf ;

	printHtmlHead ( fileIndex , "./" , "style.css" , title ) ;


	// div#page
	fprintf(fileIndex,"<div id=\"page\">\n");

	fprintf(fileIndex,"	<div id=\"header\">\n");

	fprintf(fileIndex,"		<h1>%s</h1>\n" , h1 );

	fprintf(fileIndex,"	</div>\n");


	fprintf(fileIndex,"	<div id=\"links\">\n");

	fprintf(fileIndex,"		<p><a href=\"all-records-raw/index.html\">all records raw</a></p>");

	fprintf(fileIndex,"	</div>\n");


	fprintf(fileIndex,"</div>\n"); // closes #page
	
	printHtmlFoot( fileIndex , "./" , "script.js" );

}



