
/*
 * Date: july 26, 2025, 06:20 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

#include <sys/stat.h>

#include "d05.printHtml.prototype.c"

void printHtml_allRecordsRaw ( 
		
		int numberOfPages , int htmlFileNameSz
		, char entriesFromTo [ numberOfPages ] [ htmlFileNameSz ]
		
		) {

	printf ( "printHtml_allRecordsRaw ()\n" ) ;

	int ret_mkdir;
	char *rel_path = "../" ;

	char *dir = "public/all-records-raw" ;

	ret_mkdir = mkdir ( dir , 0755 ) ;

	if ( ret_mkdir ) {
		printf("ERROR: failed to mkdir public. Does a folder named public already exists?\n");
	}

	//
	FILE * fileIndex ;
	fileIndex = fopen ( "./public/all-records-raw/index.html", "w+" ) ;

	if ( fileIndex == NULL) {
		printf("Error opening file index.html\n");
	}

	char titleBuf [ ] = "Stats Canada Open Data dataset - All Records Raw" ; 
	char *title = titleBuf ; 
	char *h1 = titleBuf ;

	printHtmlHead ( fileIndex , rel_path , "style.css" , title ) ;


	// div#page
	fprintf(fileIndex,"<div id=\"page\">\n");

	fprintf(fileIndex,"	<div id=\"header\">\n");

	fprintf(fileIndex,"		<h1>%s</h1>\n" , h1 );

	fprintf(fileIndex,"	</div>\n");


	fprintf(fileIndex,"	<div id=\"links\">\n");

	// LOOP
	int idx;

	for ( idx = 0 ; idx < numberOfPages ; idx ++ ) {
		fprintf(fileIndex,"		<p><a href=\"./%s/index.html\">%s</a></p>\n" 
				, entriesFromTo [ idx ] 
				, entriesFromTo [ idx ] 
				);
	}

	fprintf(fileIndex,"	</div>\n");


	fprintf(fileIndex,"</div>\n"); // closes #page
	
	printHtmlFoot( fileIndex , rel_path , "script.js" );

}



