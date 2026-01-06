#include<stdio.h>
//operators
int main(){
      
    int res;
    int a =10;
    int b=20;
     // arithmetic oprators
     printf(" addition: %d\n",a+b);
       printf("multiplication:%d\n",a*b);
         printf(" subtraction%d\n",a-b);
           printf("division%lf\n",a/b);
             printf("remainder%lf\n",a%b);

             //relational operators
printf("greater%d\n",a>b);
printf("less than%d\n",a<b);
printf("equals%d\n",a==b);
printf("not equals to%d\n",a!=b);
printf("greater and equal%d\n",a>=b);
printf("smaller and equal%d\n",a<=b);

//logical NoT
 printf("logical AND%d\n",(a>b)&&(a<b));
  printf("logical OR%d\n",(a>b)||(a<b));

  //and logic
  Printf("logical AND %d\n",1&&0);
   Printf("logical  AND %d\n",0&&0);
   Printf("logical  AND %d\n",1&&1);

   //or logic
printf("or %d\n",1||0);
printf("or %d\n",0||0);
printf("or %d\n",1||1);

// assignmemnt operators
 //read from next note

 int z=;
 z += 3;
 printf("assigning addition%d\n",z);
 z=z+3

 printf("assuigning addition2 %d\n",z);
 z*=3;

 printf("multiplication%d\n",z);
 z=z*4

 printf("multiplication2%d\n",z);

 // ternary operator short term of if else
 //condition? expression1: expression2
  int age=20;
  (age>=20)? printf("eligible\n"): printf("not eligible\n");

  int input;
  printf("enter a number")
  scanf("%d\n",&input);
  (input%2==0)?  printf("even\n"): printf("odd\n");

  //increment and decrement of numbers
  //write a program to demonstarte increment and decrement

  int count=5;
  printf("inital count:%d\n",count);
  count++;
  printf("after increment:%d\n",count);
  count--;
  printf("after decrement:%d\n",count);
  printf("final count:%d\n",count);

    return 0;
}