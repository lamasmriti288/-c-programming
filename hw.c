include <stdio.h>
int main()
{
    //BIT WISE OPERATOR = works on the binary representation(bits).

// &= AND
// |= OR
// ^= XOR
// <<= LEFT SHIFT
// >>= RIGHT SHIFT
 
int x=6;  //6= 00000110
int y=12; //12=00001100
int z=0;  // 4 
  
z= x & y;
printf("AND = %d\n",z);

z=x|y;
printf("OR = %d\n",z);

z= x^y;
printf("XOR = %d\n",z);

z= x<<y;
printf("LEFT SHIFT= %d\n",z);

z=x>>y;
printf(" RIGHT SHIFT= %d\n",z);



    return 0;
}
