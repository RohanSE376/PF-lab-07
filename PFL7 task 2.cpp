#include<stdio.h>
int main(){
 int n;
 printf("Enter n : ");
 scanf("%d",&n);
 int num[n],i;
 for(i=0;i<n;i++){
   printf("Enter the numbers :\n");
   scanf("%d",&num[i]);
    }
 for(i=n-1;i>=0;i--){
 printf("The reverse order of numbers is : %d\n",num[i]);
 }
}
