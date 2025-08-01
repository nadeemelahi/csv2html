
/*
 * Date: July 30th, 2025, 05:00pm
 * Author: Ned(nadeem elahi)
 * nad@3deem.com
 */

#include <stdio.h>
#include "c02.printHtml.prototype.c"

void printHtml ( 
		int lnSz , int lnCnt , char *filename 
		, int colCnt , int colHeaderSz
		, char headerNames [ colCnt ] [ colHeaderSz ]
		, int colEntrySz
		
		) {

	int idx , lim;

	// public/index.html
	printHtml_index ( ) ;

	lnCnt -- ;
	printf("lnCnt: %d\n", lnCnt); // 446 577 - 1(skip first one)
				      //
	int entriesPerPage 
		, lastPageEntriesCnt
		, allPagesEntriesCnt
		, numberOfPages
		; 		      
	
	entriesPerPage = 100 ;

	// it won't be in multiples of 100,
	// so the last page will be less than 100
	lastPageEntriesCnt = lnCnt % entriesPerPage ;
	//printf ( "lastPageCnt: %d\n", lastPageEntriesCnt ) ;

	// subtracting the number of entries on the last page
	// we have the count of multiples of 100
	allPagesEntriesCnt = lnCnt - lastPageEntriesCnt ;
	//printf ( "allPagesCnt: %d\n", allPagesEntriesCnt ) ;

	// finally, entries cnt by entries per page plus the last page
	numberOfPages = allPagesEntriesCnt / entriesPerPage + 1 ;
	printf ( "numberOfPages: %d + last page\n", numberOfPages ) ;

	int htmlFileNameSz = 100 ; 
	char entriesFromTo [ numberOfPages ] [ htmlFileNameSz ] ;
	int pageNumbers [ numberOfPages ] [ 2 ] ;

	// file names
	// entries1to100
	// entries101to200
	// entries201to200

	fillPgNames_allRecordsRaw ( 

			lnCnt 
			, entriesPerPage
			, numberOfPages
			, htmlFileNameSz
			, entriesFromTo
			, pageNumbers

			) ;

	lim = 5;
	for ( idx = 0 ; idx < numberOfPages ; idx ++ ) {

		if ( idx < lim || idx > ( numberOfPages - lim ) )
			printf("%d. %s\n", idx , entriesFromTo [ idx ] ) ;

	}

	printHtml_allRecordsRaw ( 
	
		numberOfPages , htmlFileNameSz
		, entriesFromTo 
	) ;

	// we should store an array of from/to values in above
	int from = 0 , to = 1 ;
	// entries
	for ( idx = 0 ; idx < numberOfPages ; idx ++ ) {

		printHtml_allRecordsRaw_eachEntry ( 

				filename
				, entriesFromTo [ idx ] 
				, lnSz , colCnt , colHeaderSz
				, headerNames
				, colEntrySz
				, pageNumbers [ idx ] [ 0 ] 
				, pageNumbers [ idx ] [ 1 ] 
				, entriesPerPage

				) ;

	}


}
