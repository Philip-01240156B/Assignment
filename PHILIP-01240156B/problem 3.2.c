#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int   qty, dis ;
 float   rate, tot ; 
printf ( "Enter quantity and rate " ) ; 
scanf ( "%d %f", &qty, &rate) ; 
if ( qty > 1000 ) 
dis = 10 ; 
 else
 dis=0;
 tot = ( qty * rate ) - ( qty * rate * dis / 100 ) ; 
printf ( "Total expenses = Rs. %f\n", tot ) ; 
	return 0;
}
