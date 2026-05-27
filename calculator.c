#include<stdio.h>

int add(int a,int b){
	printf("addition of %d and %d is %d",a,b,a+b);
	return add;
}
int sub(int a,int b){
	printf("Substraction of %d and %d is %d",a,b,a-b);
	return sub;
}
int mul(int a,int b){
	printf("Multiplication of %d and %d is %d",a,b,a*b);
	return mul;
}
int div(int a,int b){
	printf("Division of %d and %d is %d",a,b,a/b);
	return div;
}

int main(){
	int x,y,ans,choice;
	do{
		printf("Press 1 for +\n");
		printf("Press 2 for -\n");
		printf("Press 3 for *\n");
		printf("Press 4 for /\n");
		printf("Press 5 for exit\n");
		printf("\n");	
		printf("Enter your choice :");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Enter first value :");
				scanf("%d",&x);
				printf("Enter second value :");
				scanf("%d",&y);
				ans=add(x,y);
				break;	
			case 2:
				printf("Enter first value :");
				scanf("%d",&x);
				printf("Enter second value :");
				scanf("%d",&y);
				ans=sub(x,y);
				break;	
			case 3:
				printf("Enter first value :");
				scanf("%d",&x);
				printf("Enter second value :");
				scanf("%d",&y);
				ans=mul(x,y);
				break;	
			case 4:
				printf("Enter first value :");
				scanf("%d",&x);
				printf("Enter second value :");
				scanf("%d",&y);
				ans=div(x,y);
				break;			
		}
		printf("\n");	
	}while(choice!=0);
	return 0;
}
	