#include<stdio.h>

int sum(int a, int b, int c, int d, int result , int number){
	a = number % 10;
	b = (number / 10) % 10;
	c = (number / 100) % 10;
	d = number / 1000;
	result = a + b + c + d;
	return result ;
}

int main(){
	int number = 2345;
	int a,b,c,d;
	int result = sum(a,b,c,d,result,number);
	printf("tong so nguyen %d la: %d",number,result);
	return 0;
}

