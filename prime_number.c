#include<stdio.h>
int main(){
	int a;
	printf("enter any number:");
	scanf("%d",&a);
	int count=0;
	for(int i=1;i<=a;i++){
		if(a%i==0){
			count++;
		}
	}
	if(count==2){
		printf("%d is a prime number",a);
	}
	else{
		printf("%d is not a prime number",a);
	}
	return 0;
}