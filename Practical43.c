Write a function cube( int n) to calculate the cube of a number.

         void cube( int n );

cube( int n) will receive an integer n (where n >=0) as input and print the cube of n.

void cube(int num)
{
  if(num>0){
      printf("%d",num*num*num);
  }
    else{
        printf("");
    }
}
