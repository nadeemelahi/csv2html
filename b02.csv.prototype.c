/*
 * Date: july 28, 2025, 07:55 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

// 
// char* fgets( char* str , int count , FILE* stream)
// returns null on failure


// strtok
// char * strtok ( char * str , char * delim )
// supply string first time, then NULL
// returns NULL when done

// strcpy
// char * strcpy ( char * dest , char * src ) ;
// dest is returned - no error check


void csvLineSizeAndCount ( char *filename 
		, int *lnSz , int *lnCnt ) ;


void csvColumnsCountAndNamesSize ( char *filename , int lnSz
		, int *colCnt , int *colHeaderSz ) ;

void fill_headerNames (  char *filename , int lnSz
		, int colCnt , int colHeaderSz
		, char headerNames [ colCnt ] [ colHeaderSz ] ) ;

void csvEntryValuesSize ( char *filename 
		, int lnSz , int colCnt , int lnCnt
		, int *colEntrySz );

void printHtml ( int lnSz , int lnCnt , char *filename 
		, int colCnt , int colHeaderSz
		, char headerNames [ colCnt ] [ colHeaderSz ]
		, int colEntrySz ) ;

void printHtml_allRecordsRaw_eachEntry ( 
		char *csv_filename , char *html_filename
		, int colCnt 
		, int from , int to ) ;
