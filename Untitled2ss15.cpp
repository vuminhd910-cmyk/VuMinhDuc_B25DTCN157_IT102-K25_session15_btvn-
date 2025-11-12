#include <stdio.h>
int counting();
void displayNumber(int n); 
int main(){
	int number; 
	number = counting();
	displayNumber(number);
	 
} 
int counting(){
	int n; 
	do{
		printf("nhap vào mot so duong ");
		scanf("%d",&n);
		if(n<1){
			printf("nhap lai so duong :") ;
		} 
	} while(n<1);
	return n;
} 
void displayNumber(int n){
	int sum =0;
	int temp =0;
	while(n>0){
		sum=sum+n%10;
		n=n/10;
	}
	printf("tong cua cac chu so la: %d",sum);
}
