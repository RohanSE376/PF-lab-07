 #include<stdio.h>
 int main(){
 
 
 int sum,num[9];
 int i;
 for(i=0;i<9;i++){
 printf("Enter the elements :\n");
 scanf("%d",&num[i]);
  sum+=num[i];}
 printf("The sum is : %d",sum);
  return 0;
}
