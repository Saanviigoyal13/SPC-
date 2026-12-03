/*
Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. 
Concept Used: Preprocessor directives (#include, #define), symbolic constants, macros with arguments, and the effect of comments 
*/
int main()
{
    float r = 5.0;
    float area;

    area = PI * SQUARE(r);

    printf("PI = %.2f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Radius = %.2f\n", r);
    printf("Area = %.2f\n", area);

    return 0;
}
