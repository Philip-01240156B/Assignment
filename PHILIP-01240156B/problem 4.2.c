#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char   sex, ms ; 
 int age;
 printf ( "Enter age, sex, marital status " ) ; 
scanf ( "%d %c %c", &age, &sex, &ms ) ;  
if ( ( ms == 'M') || ( ms == 'U' && sex == 'M' && age > 30 ) ||  
( ms == 'U' && sex == 'F' && age > 25 ) ) 
printf ( "Driver should be insured\n" ) ; 
 else
 printf ( "Driver should not be insured\n" ) ; 
	return 0;
}
