#include<stdio.h>
intmain()
{
int a,b,c;
printf("enter three numbers\n");
scanf ("%d,%d,%d\n",&a,&b,&c);

if (a>b && a>c); { 
printf("A is the greatest %d",a);

if (b>c){
    printf ("second %d",b);
    printf ("smallest %d",c);
}else{
    printf("second %d",c);
    printf("smallest %d",b);

}
else if (b>a && b>c){
    printf ("B is the greatest %d",b);
    if (a>c){
        printf ("second %d",c);
    pritnf ("smallest %d",a);

}
 
 }





    return 0;
}