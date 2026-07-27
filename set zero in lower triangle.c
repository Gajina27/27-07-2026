#include<stdio.h>
int main(){
int a[10][10],r,c,i,j;
printf("Enter row &cols:");
scanf("%d %d",&r,&c);

printf("Enter matrix elements:\n");
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
    scanf("%d",&a[i][j]);
    }
}
for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(i>j){
                a[i][j]=0;
            }
        }

}
printf("matrix after setting lower triangle 0:\n");
for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",a[i][j]);
        }
printf("\n");
}
return 0;


}
