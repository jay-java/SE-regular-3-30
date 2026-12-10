#include<stdio.h>
void main(){
    int a= 10;
    printf("a = %d\n",a);
    printf("address of a using var a = %u\n",&a);
    int *p = &a;
    printf("address a using pointer = %u\n",p);
    printf("value of a using pointer = %d\n",*p);

    *p = 100;
     printf("value of a using pointer = %d\n",*p);

    int b= 10;
    printf("b = %d\n",b);
    printf("address of b using var b = %u\n",&b);
    int *pb = &b;
    printf("address a using pointer = %u\n",pb);


    char c = 'a';
    printf("c = %c\n",c);
    printf("address of c = %u\n",&c);
    char *cp = &c;
    printf("address of c = %u\n",cp);

    float f = 3.45;
    printf("f = %f\n",f);
    printf("address of f = %u\n",&f);
    float *fp = &f;
    printf("address of f using pointer = %u\n",fp);


}