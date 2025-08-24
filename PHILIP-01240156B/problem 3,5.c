#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
float   bs, gs, da, hra ; 
printf ( "Enter basic salary " ) ; 
scanf ( "%f", &bs ) ; 
if ( bs < 1500 ) 
 {
 hra = bs * 10 / 100 ; 
da = bs * 90 / 100 ; 
 }
 else
 {
 hra = 500 ; 
da = bs * 98 / 100 ; 
}
	return 0;
}
