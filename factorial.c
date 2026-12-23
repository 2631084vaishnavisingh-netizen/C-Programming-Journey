//program to find factorial of number:-
#include<stdio.h>
int main(){
	int n;
	printf("enter any number: ");
	scanf("%d",&n);
	int fact=1;
	for(int i=1;i<=n;i++){
		fact*=i;
	}
	printf("factorial of %d is %d",fact);
	return 0;
}