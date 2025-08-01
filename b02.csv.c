/*
 * Date: july 28, 2025, 07:50 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

#include "b02.csv.prototype.c"

int csv ( char *filename ) {

	printf("csv ( %s )\n", filename ) ;

	int idx 
		, lnSz , lnCnt , colCnt
		, colHeaderSz , colEntrySz 
		// memory allocation sizes 
		;

	csvLineSizeAndCount ( filename , &lnSz , &lnCnt ) ;

	// printf ( " lnSz: %d , lnCnt: %d \n" , lnSz , lnCnt ) ;

	csvColumnsCountAndNamesSize ( filename , lnSz 
			, &colCnt , &colHeaderSz ) ;


	// printf ( " colCnt: %d , colHeaderSz: %d \n" , colCnt , colHeaderSz ) ;

	char headerNames [ colCnt ] [ colHeaderSz ] ;

	fill_headerNames ( filename , lnSz
			, colCnt , colHeaderSz
			, headerNames ) ;

	for ( idx = 0 ; idx < colCnt ; idx ++ ) { printf ("[%d. %s] " , idx , headerNames[idx] ) ; }
	printf( "\n" ) ;

	csvEntryValuesSize ( filename 
			, lnSz , colCnt , lnCnt
			, &colEntrySz ) ;

	// printf ( "colEntrySz: %d\n" , colEntrySz ) ;

	printHtml ( lnSz , lnCnt , filename 
			, colCnt , colHeaderSz
			, headerNames
			, colEntrySz ) ;
	
}
