#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int p, n, count ; 
float   r, si ; 
count = 1 ; 
while ( count <= 3 ) 
 printf ( "\nEnter values of p, n and r " ) ; 
scanf ( "%d %d %f", &p, &n, &r ) ; 
si = p * n * r / 100 ; 
printf ( "Simple interest = Rs. %\nf", si ) ;
	return 0;
}
