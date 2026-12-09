#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main(){
    float a,b,c,root1,root2,discriminant;

    printf("enter coefficients a,b,c");
    scanf("%f%f%f",&a,&b,&c);

    discriminant=(b*b)-(4*a*c);

    if(discriminant>0){
        printf("\nRoots a are real and distinct\n");
        root1=(-b+sqrt(discriminant))/(2*a);
        root2=(-b-sqrt(discriminant))/(2*a);

        printf("root1=%.2f",root1);
        printf("root2=%.2f",root2);
    }

    else if(discriminant==0){
        printf("\nroots are real and equal\n");
        root1=(-b)/(2*a);

        printf("root1=root2=%.2f",root1);
    }
    else{
        printf("\nroots are imaginary\n");
        float real_part= -b/(2*a);
        float imag_part= sqrt(-discriminant)/(2*a);

        printf("root1= %.2f+%.2fi\n",real_part,imag_part);
        printf("root2= %.2f-%.2fi\n",real_part,imag_part);
    }
    return 0;
}


