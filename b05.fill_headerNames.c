/*
 * Date: july 28, 2025, 07:50 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

void fill_headerNames ( char *filename , int lnSz
		, int colCnt , int colHeaderSz 
		, char headerNames [ colCnt ] [ colHeaderSz ] ) {
	
	printf ( "fill_headerNames ()\n" ) ;
	FILE * file = fopen ( filename , "r" ) ;
	if ( file == NULL ) printf ( "Error:  Unable to open file \n" );

	int len ;
	char lnBuf[lnSz];

	fgets( lnBuf , lnSz , file ) ;

	//printf("[%s]\n", lnBuf ) ;

	len = strlen ( lnBuf ) ;

	//if ( lnBuf[len] == '\0' ) printf("found null\n");
	//if ( lnBuf[len-1] == '\n' ) printf("found newline\n");

	lnBuf [ len - 1 ] = '\0';
	len = strlen ( lnBuf ) ;
	//printf("[%d: %s]\n", len , lnBuf ) ;

	int idx = 0;

	char tknBuf[100]
		, *tkn  = tknBuf ;

	tkn = strtok ( lnBuf , "," ) ;
	strcpy ( headerNames [ idx ] , tkn ) ;

	for ( idx = 1 ; idx < colCnt ; idx ++ ) {

		tkn = strtok ( NULL , "," ) ;
		strcpy ( headerNames [ idx ] , tkn ) ;
	}

	// for ( idx = 0 ; idx < colCnt ; idx ++ ) { printf("[%d. %s] " , idx , headerNames [ idx ] ) ; }

	


}


	


