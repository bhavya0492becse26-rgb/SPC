Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.
  #include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d", &n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n;i++) {
        int found=0;
        for(int j=0;j<i;j++){
            if(a[i]==a[j])
            {
                found=1;
                break;
            }
        }
        if(found==1){
        continue;
        }
        int count=0;
        for(int j=0;j<n;j++){
            if(a[i]==a[j])
            count++;
        }
        printf("%d %d\n", a[i], count);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
