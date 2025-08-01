/*
 * Date: july 31, 2025, 05:10 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

#include <sys/stat.h>

#include "d05.printHtml.prototype.c"

void fileSeekTo ( FILE *file , int lnSz , int seekTo ) ;

void printHtml_allRecordsRaw_eachEntry ( 
		char *csv_filename 
		, char *html_filepath
		, int lnSz , int colCnt , int colHeaderSz
		, char headerNames [ colCnt ] [ colHeaderSz ]
		, int colEntrySz
		, int from 
		, int to 
		, int entriesPerPage
		) {

	printf ( "printHtml_allRecordsRaw_eachEntry ()\n" ) ;

	printf ( "html_filename: %s\n" , html_filepath ) ;
	printf ( "from/to: %d/%d\n" , from , to ) ;

	int ret_mkdir;
	char *rel_path = "../../" ;

	char dirBuf[100] ;
	sprintf( dirBuf , "./public/all-records-raw/%s" , html_filepath) ;

	ret_mkdir = mkdir ( dirBuf , 0755 ) ;

	if ( ret_mkdir ) {
		printf("ERROR: failed to mkdir public. Does a folder named public already exists?\n");
	}

	//
	
	sprintf( dirBuf , "./public/all-records-raw/%s/index.html" , html_filepath) ;

	FILE * fileIndex ;
	fileIndex = fopen ( dirBuf , "w+" ) ;

	if ( fileIndex == NULL) printf("Error opening file index.html\n");
	

	char titleBuf [ 100 ] ;
	sprintf( titleBuf , "Records Raw - entries from: %d , to: %d  " , from , to ) ; 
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
	//
	char lnBuf [ lnSz ] ;

	FILE * csv_file ;
	csv_file = fopen ( csv_filename , "r" ) ;
	if ( csv_file == NULL )  printf ( "Failed to open CSV file\n" ) ;

	fileSeekTo ( csv_file , lnSz , from ) ; 

	int idx;

	for ( idx = 0 ; idx < entriesPerPage ; idx ++ ) {

		fgets ( lnBuf , lnSz , csv_file ) ;

		fprintf(fileIndex,"		<p>%d. %s</p>\n" , ( from + idx ) , lnBuf);
		
	}

	fclose ( csv_file ) ;

	fprintf(fileIndex,"	</div>\n");


	fprintf(fileIndex,"</div>\n"); // closes #page
	
	printHtmlFoot( fileIndex , rel_path , "script.js" );

	
}



