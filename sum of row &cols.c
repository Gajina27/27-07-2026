#include<stdio.h>
int main(){
  int a[10][10];
  int r,c,i,j;
  printf("Enter row &cols:");
  scanf("%d %d",&r,&c);

  printf("Enter matrix elements:\n");
  for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&a[i][j]);
    }
  }
  printf("row sum:\n");
  for(i=0;i<r;i++){
    int row_sum=0;
    for(j=0;j<c;j++){
        row_sum=row_sum + a[i][j];
    }
  printf("Row %d sum:%d\n",i+1,row_sum);
  }
  printf("cols sum:\n");
  for(j=0;j<c;j++){
    int cols_sum=0;
    for(i=0;i<r;i++){
        cols_sum=cols_sum +a[i][j];
  }printf("Column %d sum:%d\n",j+1,cols_sum);
  }
  return 0;
}
