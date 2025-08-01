/*
 * Date: july 30, 2025, 12:30 am
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>

void custom_tokenizer ( int len , char lnBuf [ len ] 
		, int colCnt , int colEntrySz
		, char valuesBuf [ colCnt ] [ colEntrySz ] ) {

	//printf("custom_tokenizer( )\n[%s]\n" , lnBuf ) ;

	int idx 
		, col_idx = 0 , rowValue_idx = 0 
		, isFullAddress = 0 ;

	// for ( idx = 0 ; idx < 10 ; idx ++ ) { printf("[%d] " , idx ) ; if ( idx == 5 ) idx ++ ; }

	//printf ( "%d. " , col_idx ) ;

	for ( idx = 0 ; idx < len ; idx ++ ) {

		if ( isFullAddress ) {

			// ending double quote delimiter - switch back to [,]
			
			if ( lnBuf [ idx ] == '"' && lnBuf [ idx + 1 ] == ',' ) {

				// [",]
				//printf("\n");
				//printf ( "found closing quote \", \n" ) ;
				valuesBuf [ col_idx ] [ rowValue_idx ] = '\0' ;
				col_idx ++ ;
				rowValue_idx = 0 ;
				//printf ( "%d. " , col_idx ) ;

				isFullAddress = 0 ;
				idx ++ ; // skip the next loop which is delimiter [,]
			} else {

				//printf ( "%c" , lnBuf [ idx ] ) ;
				valuesBuf [ col_idx ] [ rowValue_idx ] = lnBuf [ idx ] ;
				rowValue_idx ++ ;
			}

		} else {


			if ( lnBuf [ idx ] == ',' ) {
			       
				//printf("\n");
				//printf ( "next values entry\n" ) ;
				valuesBuf [ col_idx ] [ rowValue_idx ] = '\0' ; 
				col_idx ++ ;
				rowValue_idx = 0 ;
				//printf ( "%d. " , col_idx ) ;
			
				if ( lnBuf [ idx + 1 ] == '"' ) {
					
					// [,"]

					isFullAddress = 1 ; // switch delimite from [,] to ["]
					idx ++ ; // skip the next loop which is delimiter ["]
				} 

			} else {

				//printf ( "%c" , lnBuf [ idx ] ) ;
				valuesBuf [ col_idx ] [ rowValue_idx ] = lnBuf [ idx ] ;
				rowValue_idx ++ ;

			}


		}
	}

	//for ( idx = 0 ; idx < colCnt ; idx ++ ) { printf ( "[%d. %s] " , idx , valuesBuf [ idx ] ) ; }
}
