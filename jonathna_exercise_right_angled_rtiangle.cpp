#include<iostream>

int main (){
    printf("I WILL DETERMINE IF IT IS A RIGHT-ANGLED-TRIANGLE\n");

    printf("please input the length of one of its side :");
    int a = 0;
    scanf("%d", &a);

    printf("please input the length of the other side that is NOT THE HYPOTENUSE :");
    int o = 0;
    scanf("%d", &o);

    printf("please input the hypotenuse:");
    int h = 0;
    scanf("%d", &h);

    if((a * a) + (o * o) == (h * h)){
    printf("It is a right-angled-triangle");
    }
    else {
    printf("It is NOT a right-angled-triangle");
    }
}