#include <stdio.h>

int main(){
    int age = 60;
    if (age>50){
        printf("you can drive on international road because  you are a citizen");
    }
    else if (age>18){
        printf("you can drive on national road");
    }
    else {
        printf("you cannot drive because you are under age 18");
    }
    return 0;
}