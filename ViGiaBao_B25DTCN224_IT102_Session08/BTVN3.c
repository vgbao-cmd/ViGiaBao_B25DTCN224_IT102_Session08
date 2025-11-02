#include<stdio.h>
int main (){
	int i,flag = 0, array[5] = {1,2,3,4,5};
	
		for(i = 0; i < 5; i++){
		if (array[i]%2==0){
		printf("Phan tu chan trong mang array[%d]: %d \n",i,array[i]);
		flag = 1;
	}}
	if(flag == 0){
		printf("Mang khong chua so chan");
	}
	
	return 0;
}
