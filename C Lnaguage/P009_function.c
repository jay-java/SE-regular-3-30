#include<stdio.h>
//function -> is block of code to executes specific task
//types of function
//2 types
//1.pre-define
//2.user define

//void -> return type (it's returns nothing)
//fun(parameters) -> function name

//to define function there are 4 diff categories
//1.without return type without parameter
void fun(){ //function definition
    printf("this is fun function\n");
}
void call(){
    printf("this is call function\n");
}
//2.without return type with parameter
void getNum(int num){
    printf("num = %d\n",num);
}
void getData(int id,float per,char choice){
    printf("id = %d, Per = %f, choice = %c\n",id,per,choice);
}

//3.with return type without parameter
int returnsNum(){
    printf("this is function with returntype without parameter\n");
    return 123;
}
//4.with return type with parameter
int returndata(int num){
    printf("num is coming from main function = %d\n",num);
    return num;
}

int getSquare(int num){
    printf("num = %d\n",num);
    return num*num;
}
//compiler start reading from main function
void main(){
    printf("this is main function\n");
    fun(); //function calling
    call();
    getNum(1234);
    getData(12,83.32,'a');
    int a=  returnsNum();
    printf("value returns from function = %d\n",a);
    
    int b = returndata(23);
    printf("number returns from function = %d\n",b);
    
    printf("enter number to get Square = ");
    int num;
    scanf("%d",&num);
    
    int res = getSquare(num);
    printf("square of %d is = %d\n",num,res);
    
    
    
}