#include <stdio.h>
#include <math.h>
int main(){
	int a = 7;
	int b = 9;
	int c = 3;
	float d = (sqrt((a^2)+(b^2)))/(c+1);
	float e = a*b/c;
	float f = sqrt(abs(a-b)+(c^2));
	float g = d+e-f;
	printf("result =%.2f", g);
	return 0;
}

