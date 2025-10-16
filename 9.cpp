#include <stdio.h>
#include <math.h>
int main(){
	int a = 5;
	int b = 9;
	int c = 7;
	float A = (a^3)+(b^2)+2*c+sqrt(a+b-c);
	printf("result = %.1f", A);
	return 0;
}
