#include<stdio.h>

void main(){
    int i =1,j=2,k=3,l=4;
    int a[] = {3451,3462,3463,3464,8765,656,7657,5678,459,7510};
    printf("a = %d\n",a);
    printf("a = %d\n",a[0]);
    printf("a = %d\n",a[1]);

    int index;
    for(index=0;index<=9;index++){
        printf("a[%d] = %d\n",index,a[index]);
    }
}