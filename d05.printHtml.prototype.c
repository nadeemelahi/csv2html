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

#include <stdio.h>

void printHtmlHead( 

		FILE * fileId 
		, char * rel_path
		, char * stylesheet 
		, char * title 

		) ;

void printHtmlStylesheet ( FILE *fileId ) ;

void printHtmlFoot (

		FILE *fileId 
		, char * rel_path 
		, char * javascript

		) ;
		
void printHtmlJavaScript ( FILE *fileId ) ;
