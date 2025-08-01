/*
 * Date: july 30, 2025, 05:30 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

void printHtml_index ( ) ;

void fillPgNames_allRecordsRaw ( 
		
		int lnCnt
		, int entriesPerPage
		, int numberOfPages
		, int htmlFileNameSz
		, char [ numberOfPages ] [ htmlFileNameSz ]
		, int pageNumbers [ numberOfPages ] [ 2 ]
		
		) ;

void printHtml_allRecordsRaw ( 

		int numberOfPages , int htmlFileNameSz
		, char entriesFromTo [ numberOfPages ] [ htmlFileNameSz ]

		);

void printHtml_allRecordsRaw_eachEntry ( 
		
		char *csv_filename 
		, char *html_filepath
		, int lnSz , int colCnt , int colHeaderSz
		, char headerNames [ colCnt ] [ colHeaderSz ]
		, int colEntrySz
		, int from 
		, int to 
		, int entriesPerPage

		) ;

