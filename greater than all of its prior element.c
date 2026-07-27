#include<stdio.h>
int main(){
int n,i,count=1;
printf("enter no:");
scanf("%d",&n);
int arr[n];
printf("enter a element5:");
for(i=0;i<n;i++){
    scanf("%d",&arr[i]);
}
int max=arr[0];

for(i=1;i<n;i++){
    if(arr[i]>max){
        count++;
        max=arr[i];
    }}
printf("count:%d",count);
return 0;
}
