

/*
 * Date: july 27, 2025, 11:00 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>
#include <string.h>


void fillPgNames_allRecordsRaw( 
	      
		int lnCnt
		, int entriesPerPage
		, int numberOfPages
		, int htmlFileNameSz
		, char entriesFromTo [ numberOfPages ] [ htmlFileNameSz ]
		, int pageNumbers [ numberOfPages ] [ 2 ]

		) {

	// file names
	// entries1to100
	// entries101to200
	// entries201to200

	int 
		idx 
		, step = entriesPerPage 
		, stepTo = step - 1 
		, from
		, to

		;


	void printName ( int idx , int from , int to) {
		
		pageNumbers [ idx ] [ 0 ] = from ;
		pageNumbers [ idx ] [ 1 ] = to ;

		sprintf(
				entriesFromTo [ idx ]
				, "entries%dto%d"
				, from
				, to
		       );
	}



	numberOfPages -- ; // leave last one since the [to] value will be different
	for ( idx = 0 ; idx < numberOfPages; idx ++ ) {

		from = idx * step + 1 ;	
		to = from + stepTo ;
				
		//if ( idx < 5 || idx > ( numberOfPages - 5 ) ) printf( "%d. from/to: %d/%d\n" , idx , from , to ) ;
		printName ( idx , from , to ) ;
	}

	// last one above was: 445,401 to 445,500 
	
	// last pg: 445,500 to 445,577 ( + lastPageEntriesCnt )
	from = idx * step + 1 ;	
	to = lnCnt ;
	//printf( "%d. from/to: %d/%d\n" , idx , from , to ) ;
	printName ( idx , from , to ) ;
	
}
