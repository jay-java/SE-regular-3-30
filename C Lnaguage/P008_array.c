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

    int sum =0;
     for(index=0;index<=9;index++){
        sum = sum + a[index];
    }
    printf("sum = %d\n",sum);

    printf("enter value to search in array : ");
    int num;
    scanf("%d",&num);

    int counter=0;
    for(index=0;index<=9;index++){
        if(num == a[index]){
            counter++;
            // printf("yes\n");
        }
        // else{
        //     printf("no\n");
        // }
    }

    if(counter > 0){
        printf("yes\n");
    }
    else{
        printf("no\n");
    }

    int min = a[0];
    for(index=1;index<=9;index++){
        if(min > a[index]){
            min = a[index];
        }
    }
    printf("min = %d\n",min);

    int max = a[0];
    for(index=1;index<=9;index++){
        if(max < a[index]){
            max = a[index];
        }
    }
    printf("max = %d",max);

    printf("enter size of array : ");
    int size;
    scanf("%d",&size);
}