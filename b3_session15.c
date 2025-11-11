#include<stdio.h>

int swap(int number, int a, int b, int c, int d, int result){
	a = number % 10;
	b = (number / 10) % 10;
	c = (number / 100) % 10;
	d = number / 1000;
	result = a * 1000 + b * 100 + c * 10 + d;
	return result;
}

int main(){
	int number = 1234;
	int a,b,c,d;
	int result = swap(number,a,b,c,d,result);
	printf("so dao nguoc la: %d",result);
	return 0;
}

