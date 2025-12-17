#include <stdio.h>
#include <math.h>
void root(double, double, double, double);
void root(double a, double b, double c, double d){
    if(a!=0){double
        d= (b*b)- 4*a*c;
    if(d>0){
        printf("Roots of the equations are real and distinct: %lf & %lf",-b/(2.0*a)+sqrt(d)/(2.0*a), -b/(2.0*a)-sqrt(d)/(2.0*a) );}
    else if(d==0){
        printf("Roots of the equations are equal: %lf",-b/(2.0*a) );}
    else if(d<0){ 
        double real_part= -b/(2.0*a);
        double imaginary_part = + sqrt(-d)/(2.0*a);
        printf("Both the roots are imaginary and distinct:\n");
        printf("The root 1: %.2f + i%.2f \nThe root 2: %.2f - i%.2f",real_part, imaginary_part,real_part, imaginary_part );
    }}
    else{
        printf("This equation is not a quadratic!!");
    }
    }
int main(){
    double a, b, c, d;
    printf("Enter the cofficient a, b and c:");
    scanf("%lf %lf %lf", &a, &b,&c);
    
    root(a,b,c,d);

    return 0;
}