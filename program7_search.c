#include <stdio.h>
int main(){
int a[]={16,18,27,16,23,21,19},i,key=23;
for(i=0;i<7;i++){
 if(a[i]==key){
  printf("Found at %d",i+1);
  return 0;
 }
}
printf("Not found");
}