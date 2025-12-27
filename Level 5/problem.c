#include <stdio.h>
float average (float a, float b, float c){
    return(a+b+c)/3.0;
}
int main(){
    float a,b,c;
    printf("enter the three numbers");
    scanf("%f%f%f",&a,&b,&c);
    printf("the average is %f",average(a,b,c)
    );
    
    
    return 0;
}