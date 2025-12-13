#include<stdio.h>

int main(){  

char name [20]="";
char alpha[26]={'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'};
int coding[26]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25};
printf ("Enter your name: ");
scanf ("%s",&name[0]);

for(int i=0; i<20; i++)
{
    for(int j=0; j<26; j++)
    {
        if(name [i]==alpha[j])
        {
            printf("%d",coding[j]);
        }
    }
  
}
return 0;
}