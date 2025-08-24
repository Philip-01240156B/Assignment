#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
int  m1, m2, m3, m4, m5, aggr; 
float  per; 
printf ( "\nEnter marks in 5 subjects: " ); 
scanf ( "%d %d %d %d %d", &m1, &m2, &m3, &m4, &m5 ); 
aggr = m1 + m2 + m3 + m4 + m5; 
 per =aggr/5;
 printf ( "Aggregate Marks = %d\n", aggr ); 
printf ( "Percentage Marks = %f\n", per );
	return 0;
}
