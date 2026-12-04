Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

#include <stdio.h>
/* Include other headers as needed */
int main()
{char a[200];
    fgets(a,sizeof(a),stdin);
    int v=0,c=0,d=0,s=0;
    for(int i=0;a[i]!='\0';i++){
    char ch = toupper(a[i]);
        if(ch>='A' && ch<='Z'){
            if(ch=='A' ||ch=='E' ||ch=='I' ||ch=='O' ||ch=='U'){
                v++;
            }
            else{
                c++;
            }
        }
        else if(ch>='0'&& ch<='9'){
            d++;
        }
        else if(ch==' '){
            s++;
        }
    }
    printf("Vowels: %d\n",v);
     printf("Consonants: %d\n",c);
     printf("Digits: %d\n",d);
     printf("Spaces: %d\n",s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
