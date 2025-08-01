
/*
 * Date: july 28, 2025, 07:45 pm
 * -----Copyright----- 
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 * all rights reserved
 * license: $200 / month
 */

#include <stdio.h>

void csv( char *filename) ;

int main ( int argc , char *argv[] ) {

	if ( argc < 2 ) {
		
		printf("Error: missing data file , exiting.\n");
		printf("Example Usage: a.out data.txt\n");

		return -1;
	}

	csv ( argv[1] ) ;

	return 0;
}


