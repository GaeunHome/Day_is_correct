#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
bool flagloop(int);
int main(void) {
  int Y, M, D;
  int days[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
  if( scanf("%d#%d#%d", &Y, &M, &D) != 3 ){
    printf("0");
    return 0;
  }
  if( Y<0 || M<1 || M>12 || D<1 ){
    printf("0");
    return 0;
  }
  if( flagloop(Y) ){
    days[2] = 29;
  }
  if( D>days[M] ) {
    printf("0");
  }
  else
  {
    printf("1");
  }
  return 0;
}
bool flagloop(int y){
  return (y%400==0) || ( (y%4==0) && !(y%100==0) );
}
