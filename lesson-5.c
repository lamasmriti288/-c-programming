#include<stdio.h>

int main(){
    /*branching statement */

//if condition
int value=11;

if(value>=10){
    printf("hello from statement\n");
    printf("hello from statement\n");
}
//if -else condition
//if(condition){

//}else{

//}
int newvalue=90;
if (newvalue>=10){
    printf("**hello from newvalue**\n");
}else{
    printf("invalid nnumber");

}

// else if condition

int isOdd = 50;
if(isOdd % 2==0){
    printf("even");

}else{
    printf("this is not number");
}
 
//switch statement
int day=2;
printf("enter day\n");
scanf("%d",&day)
switch (day){
     case 1:
     printf("day is 1\n");
    break;
    case 2:
     printf("day is 2\n");
    break;
    default;
    printf("other day");
    break;
}
    return 0;





