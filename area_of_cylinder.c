#include <stdio.h>

int main(){
    float hight,radius;
    printf ("Enter the radius:\n");
    scanf("%f",&radius);
    printf ("Enter the hight:\n");
    scanf ("%f",&hight);
    //pi = 3.14
    printf ("the area of cylinder is %f", 2*3.14*radius*(radius+hight));
    return 0;
}