#include <stdio.h>

int main() {
  float dtb;
  scanf("%f", &dtb);
  if(9.0<=dtb && dtb<=10.0){
    printf("A\n");}
  else if( 8.0<=dtb && dtb<=8.9){
    printf("B+\n");}
  else if(7.0<=dtb && dtb<= 7.9 ){
    printf("B\n");
  }
  else if (6.5<=dtb && dtb <=6.9){
    printf ("C+\n");
  }
  else if (5.5<=dtb && dtb<=6.4){
    printf("C\n");
  }  
  else if (5.0<=dtb && dtb<=5.4){
    printf ("D+\n");
  }
  else if (4.0<=dtb && dtb<=4.9){
    printf("D\n");
  }
  else {
    printf("F\n");
  }
  return 0;
}