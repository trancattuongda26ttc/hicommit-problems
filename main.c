#include <stdio.h>

int main() {
  double w, h, BMI;
  scanf("%nf", &w);
  scanf("%nf", &h);
  BMI=w/((h/100)*(h/100));
  if(BMI<18.5){
    printf( "UNDERWEIGHT");
  }
  else if(BMI<24.99){
    printf( "NORMAL");
  }
  else if (BMI<30){
    printf( "OVERWEIGHT");
  }
  else {
    printf( "OBESE");
  }
  return 0;
}