#include <stdio.h>
int count(int arr[], int n);
int sum(int arr[],int n);
int main(){
	int n;
	int arr[100];
	printf("nhap so phan tu cua mang: ");
	scanf("%d",&n);
   for(int i=0; i<n; i++){
   	printf("phan tu thu arr[%d]= ",i);
	   scanf("%d",&arr[i]); 
   } 
   count(arr,n);
   sum(arr,n); 
} 
int count(int arr[],int n){
    int i;
	printf("\ncac phan tu co trong mang:");
	for(i=0; i<n; i++){
		printf("\narr[%d]=%d",i,arr[i]); 
	} 
}

int sum(int arr[],int n){
	int sum =0 ; 
	for(int i=0;i<n;i++){
		sum = sum + arr[i];
		 
	} 
	printf("\ntong cac so nguyen trong mang = %d",sum);  
} 

