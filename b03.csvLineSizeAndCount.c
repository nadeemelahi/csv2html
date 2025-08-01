/*
 * Date: july 28, 2025, 07:50 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

void csvLineSizeAndCount ( char *filename 
		, int *lnSz , int *lnCnt ) {

	printf ( "csvLineSizeAndCount()\n" ) ;

	FILE * file = fopen ( filename , "r" ) ;
	if ( file == NULL ) 
		printf ( "Error:  Unable to open file \n" );

	int idx , cnt = 0 , max = 5000 , len , longest = 0;

	char lnBuf [ max ] , *ln = lnBuf;

	while ( 1 ) {

		ln = fgets ( lnBuf , max , file ) ; 

		if ( ln == NULL ) break;

		len = strlen ( lnBuf ) ;
		if ( len > longest ) longest = len ;

		cnt ++ ;
	}

	// strlen ( str ) 
	// does not include the null terminator
	longest ++ ;

	*lnSz = longest ;

	// includes the first header line
	*lnCnt = cnt ;

	fclose ( file ) ;

}



