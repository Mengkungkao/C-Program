#include<stdio.h>
int main(){
int a[50],  n, i;
int t=0, j,*p;
printf("Input N:"); scanf("%d",&n);
p= &a[0];
for(i=0;i<n;i++){
	printf("Input Array: "); scanf("%d", p+i);
}
for(i=0;i<n;i++){
	for (j=i+1; j<n; j++){
		if (a[i]>a[j]){
			t=a[i];
			a[i]=a[j];
			a[j]=t;
		}
		else{
		}
	}
}
for(i=0; i<n;i++){
	printf("%d ", *(p+i));
}
}
