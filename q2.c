#include<stdio.h>

int hcf(int a, int b){
    if(b == 0){
        return a;
    }

    return hcf(b,a%b);
}
int main(){
    int n1,n2;
    printf("Enter two integers : ");
    scanf("%d %d",&n1,&n2);

    printf("Hcf of two integer is : %d",hcf(n1,n2));
    return 0;
}