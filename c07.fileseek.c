
/*
 * Date: july 28, 2025, 05:00 am
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>

void fileSeekTo ( FILE * file , int lnSz , int seekTo ) {

	int idx ;
	char buf [ lnSz ] ;

	rewind ( file ) ;

	for ( idx = 0 ; idx < seekTo ; idx ++ ) {

		fgets ( buf , lnSz , file ) ;

	}

}
