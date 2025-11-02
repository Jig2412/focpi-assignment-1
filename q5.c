#include <stdio.h>

int main(){
float x,y;
printf("Enter the coordinate of x : ");
scanf("%f",&x);
printf("Enter the coordinate of y : ");

scanf("%f",&y);
if(x>0 && y>0){
    printf("Quadrant 1");
}
else if(x<0 && y>0){
    printf("Quadrant 2");
}
else if(x<0 && y<0){
    printf("Quadrant 3");

}
else if(x>0 && y<0){
    printf("Quadrant 4");
}
else if(x == 0 && y!=0){
    printf("Lies on Y axis ");

}
else if(x != 0 && y==0){
    printf("Lies on X axis");
}
else{
    printf("Origin");

}


    return 0;

}