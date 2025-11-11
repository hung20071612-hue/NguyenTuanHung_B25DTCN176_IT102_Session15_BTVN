#include<stdio.h>


int main(){
int array[9] = {1,5,3,7,2,1,3,2,4};
	int min = findnumber(array,9);
	return 0;
}
int findnumber(int array[], int size){
	int arr[9] = {0};
	int min = 0;
	int number;
	for(int i = 0; i < size; i++){
		int count = 0;
		for(int j = 0; j < size;j++){
			if(array[i] == array[j]){
				count++ ;
			}
		}
		arr[i] = count;
	}
	min = arr[0];
	number = array[0];
	for(int i = 0; i < size; i++){
		if(arr[i] < min){
			min = arr[i];
			number = array[i];		
		}
	}
	printf("so %d xuat hien %d",number,min);
	return min;	
}


