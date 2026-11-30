/*
#include <stdio.h>
#define M_PI 3.14
//bx01111011
//int a = 100;
//long b = 1000;
//unsigned int c = 1000;
//char d ='a';
//float e = 10.00;
//double f = 200.00;
//unsigned long long g = 3000000;
//char name[] = "kong";

int main()
{
    printf("hello world \n");

    int a = 10;

    printf("%d %d \n", q, w);
    return 0;
}
*/

#include <stdio.h>
int main()
{
    int computer_time = 785;
    //-------------------
    int d = computer_time / (24 * 60);
    int h = computer_time % 1440 / 60;
    int m = computer_time % 60;

    printf("It is %d days %d hours and %d minutes. \n", d, h, m);

  


    return 0;
}