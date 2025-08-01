
/*
 * Date: july 26, 2025, 08:00 pm
 * Author: Ned (Nadeem Elahi)
 * email: nad@3deem.com
 */

#include <stdio.h>

void printHtmlFoot( 

		FILE *fileId 
		, char * rel_path 
		, char * javascript
		
		) {
	
	fprintf(fileId,"<script src=\"%s%s\"></script>\n" , rel_path , javascript );
	fprintf(fileId,"</body>\n");
	fprintf(fileId,"</html>\n");
}



