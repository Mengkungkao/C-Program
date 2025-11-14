#include <stdio.h>
#include<math.h>

int main()
{
    int i,j, n;

    printf("Enter N = ");scanf("%d",&n);
    j=1;
    while(n%2==0){
    		j++;
            n=n/2;
    }
    printf("2^%d  ",j);
    for(i=3;i<=sqrt(n);i=i+2){
        while(n%i==0){
            printf("%d   ",i);
            n=n/i;
        }
    }
    if(n>2){
        printf("%d  ",n);
    }
    return 0;
}
