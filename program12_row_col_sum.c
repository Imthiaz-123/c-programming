#include <stdio.h>
int main(){
int a[3][3]={{1,2,3},{4,5,6},{7,8,9}},i,j;
for(i=0;i<3;i++){
 int row=0,col=0;
 for(j=0;j<3;j++){
  row+=a[i][j];
  col+=a[j][i];
 }
 printf("Row=%d Col=%d\n",row,col);
}
}