/*
 * Date: july 28, 2025, 07:50 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

void custom_tokenizer ( int lnSz , char lnBuf[lnSz] 
		, int colCnt , int colEntrySz
		, char valuesBuf [ colCnt ] [ colEntrySz ] ) ;

void csvEntryValuesSize( char *filename 
		, int lnSz , int colCnt , int lnCnt
		, int *colEntrySz ) {
	
	printf ( "csvEntryValuesSize()\n" ) ;
	FILE * file = fopen ( filename , "r" ) ;
	if ( file == NULL ) printf ( "Error:  Unable to open file \n" );

	int lnReadLen , len , longest = 0 ;
	char lnBuf[lnSz];

	fgets( lnBuf , lnSz , file ) ;
	// skip first one, it is the header
	// printf("[%s]\n", lnBuf ) ;

	int idx , jdx 
		, max = 500 ; // assume colEntrySz is 500 
			      
	char valuesBuf [ colCnt ] [ max ] ;
		   
	for ( idx = 0 ; idx < lnCnt ; idx ++ ) {

		fgets( lnBuf , lnSz , file ) ;
		// strip trailing newline character 
		lnReadLen = strlen ( lnBuf ) ;
		lnBuf [ lnReadLen - 1 ] = '\0' ;
		lnReadLen -- ;

		custom_tokenizer ( lnReadLen , lnBuf 
				, colCnt , max
				, valuesBuf ) ;

		for ( jdx = 0 ; jdx < colCnt ; jdx ++ ) {

			len = strlen ( valuesBuf [ jdx ] ) ;
			if ( len > longest ) longest = len ;
		}
		
	}

	*colEntrySz = longest ;

}


	


