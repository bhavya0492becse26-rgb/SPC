/*An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{int u,b,add=0;
    scanf("%d",&u);
 if(u<=100){
     b=u*5;
     printf("Energy Charge = Rs %d\n",b);
 }
 else if( u<=200){
     b=500+(u-100)*7;
     printf("Energy Charge = Rs %d\n",b);
 }
 else if(u<=300){
    b= 500+700+(u-200)*10;
     printf("Energy Charge = Rs %d\n",b);
 }
 else if(u>300){
     b=2200+(u-300)*12;
     printf("Energy Charge = Rs %d\n",b);
 }
printf("Total Bill = Rs %d",b+50);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
