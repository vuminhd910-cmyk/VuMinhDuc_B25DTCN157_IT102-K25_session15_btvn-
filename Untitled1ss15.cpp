#include <stdio.h>
#include <math.h>
int sum(int number1, int number2);
int count(int number1, int number2);
int main(){

	int a,b; 
	int hieu,tich;  
	printf("nhap so nguyen thu nhat: ");
	scanf("%d",&a); 
	printf("nhap so nguyen thu hai: ");
	scanf("%d",&b);
	hieu =  sum(a,b);
	tich =  count(a,b);
}
	int sum(int number1, int number2){
		 
		int sum = number1 + number2 ; 
		 printf("\nhieu cua hai so la: %d",sum) ;
		 
	} 
	int count(int number1,int number2){
		int count = number1 * number2;
		printf("\ntich cua hai so la: %d",count);  
	} 
	


