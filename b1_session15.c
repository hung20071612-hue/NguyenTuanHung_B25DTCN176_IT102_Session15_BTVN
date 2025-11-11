#include<stdio.h>

int minus(int a, int b, int result){
	if(a > b){
		result = a - b;
	} else if(a < b){
		result = b - a;
	}
	return result;
}
int multi(int a, int b, int result){
	result = a*b;
	return result;
}

int main(){
	int a = 6, b = 5;
	int result = minus(a,b,result);
	int resultmulti = multi(a,b,result);
	printf("chech lech giua 2 so la: %d\n",result);
	printf("tich giua 2 so la: %d",resultmulti);
	return 0;
}

