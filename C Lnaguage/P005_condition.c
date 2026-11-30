
#include <stdio.h>

int main()
{
    printf("Hello World\n");
    int a,b;
    printf("enter a = ");
    scanf("%d",&a);
    
    printf("enter b = ");
    scanf("%d",&b);
    
    //relational -> >,>=,<,<=,==,!=
    //conditional statement
    //1.if(condition)  -> if condition is true{body}
    
    if(a < b){
        printf("a is less than b\n");
    }
    
    //if else
    if(a >= b){
        printf("a is greater than b\n");
    }
    else{
        printf("b is greater than a\n");
    }
    
    if(a == b){
        printf("a and b are same\n");
    }
    else{
        printf("a and b are not same\n");
    }
    
    
    if(a != b){
        printf("a and b are not same\n");
    }
    else{
        printf("a nd b are same\n");
    }
    
    
    //nested if
    int age;
    printf("enter age : ");
    scanf("%d",&age);
    
    if(age > 18){
        if(age < 55){
            printf("you are eligible !");
        }
        else{
            printf("age is greater than 18 but not less than 55");
        }
        
    }
    
    else{
        printf("age is less than 18");
    }
    
    //logical operator -> &&(logical and), ||(logical or), !(logical not)
    //else if ladder
    int m;
    printf("enter marks : ");
    scanf("%d",&m);
    if(m < 33){
        printf("failed");
    }
    else if(m >= 33 && m <=60){
        printf("pass class");
    }
    else if(m >= 61 && m <=70){
        printf("C class");
    }
    else if(m >= 71 && m <=80){
        printf("B class");
    }
    else if(m >= 81 && m <=90){
        printf("A class");
    }
    else if(m >= 91 && m <=100){
        printf("A+ class");
    }
    else{
        printf("invalid input");
    }
    printf("\n");
    //switch case
    printf("1.English 2.Hindi 3.Gujarati");
    int ch;
    scanf("%d",&ch);
    switch(ch){
        case 1:
            printf("you selected english");
            break;
        case 2:
            printf("you selected hindi");
            break;
        case 3:
            printf("you selected Gujarati");
            break;
        default:
            printf("invalid input");
            break;
    }
    
    return 0;
}