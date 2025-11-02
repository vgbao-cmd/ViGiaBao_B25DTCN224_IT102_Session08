#include <stdio.h>
int main (){
	int n ,i ,sum, array[100];
	printf("Nhap so luong phan tu: ");
	scanf("%d",&n);
	for (i=0;i<n;i++){
		printf("Moi ban nhap array(%d): ",i);
		scanf("%d",&array[i]);
	}
	for (i=0;i<n;i++){
		printf("array[%d]= %d \n",i,array[i]);
	}
		

	
	return 0;
}
