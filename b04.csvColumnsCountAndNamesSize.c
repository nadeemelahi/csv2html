/*
 * Date: july 28, 2025, 07:50 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

void csvColumnsCountAndNamesSize ( char *filename , int lnSz
		, int *colCnt , int *colHeaderSz ) {
	
	printf ( "csvColumnsCountAndNamesSize ()\n" ) ;
	FILE * file = fopen ( filename , "r" ) ;
	if ( file == NULL ) 
		printf ( "Error:  Unable to open file \n" );

	int idx = 0 , len , longest = 0 ;

	char lnBuf [ lnSz ] 
		, *ln = lnBuf 
		, *ret
		;

	void update () {
		len = strlen ( ret ) ;
		if ( len > longest ) longest = len ;
	}

	ln = fgets ( lnBuf , lnSz , file ) ;
	
	// first string token
	ret = strtok ( lnBuf , "," ) ;

	idx ++ ;

	update() ;

	while ( 1 ) {

		ret = strtok ( NULL , "," ) ;

		if ( ret == NULL ) break;

		idx ++ ;

		update() ;


	}

	// strlen ( str ) does not include null terminator so + 1
	*colHeaderSz = longest + 1;

	*colCnt = idx ;

	fclose ( file ) ;

}



