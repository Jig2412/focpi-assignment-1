#include<stdio.h>


int main(){

int a,b;
//int *x,*y;
 //int temp;
//Using temp variable 
 
printf("Enter the value of a and b : ");
scanf("%d %d",&a,&b);
//temp = a;;
//a = b;
//b  = temp;
//printf("Swap of a and b = %d %d",a,b);

// arthemetic method ( both add sub and multiply divide )
//a = a+b;
//b = a-b;
//a = a-b;
 // a = a*b;
 // b = a/b;
 // a = a/b;
 //pointer manipulation
//x = &a;
//y = &b;

 //temp = *x;
   // *x = *y;
   // *y = temp;

//printf("Swap of a and b = %d %d",a,b);

// bitwise method

//a=a^b;
//b=a^b;
//a=a^b;

printf("After swapping : %d %d",a,b);



return 0;
}