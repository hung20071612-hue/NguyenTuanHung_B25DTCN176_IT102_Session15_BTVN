#include<stdio.h>
void search(int array[], int size, int number){
	for(int i = 0; i < size; i++){
		for(int j = 0; j < size - i - 1; j++ ){
			if(array[j] > array[j+1]){
				int temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
			}
		}
	}
	int end = size - 1;
	int start = 0;
	int mid,flag = 0 ;
	while(start <= end){
		mid = (start + end)/2;
		if(number == array[mid]){
			flag = 1;
			printf("tai array[%d]",mid);
			break;
		}else if(number > array[mid]){
			start = mid + 1;
		}else{
			end = mid - 1;
		}
	}
	if(flag == 0){
		printf("-1");
	}
}
int main(){
	int number,array[10] = {3,7,8,2,3,5,2,6,8,1};
	printf("moi ban nhap so muon tim: ");
	scanf("%d",&number);
	search(array,10,number);
	return 0;
}

