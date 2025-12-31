#include <stdio.h>

int main(void)
{
    double radius, height;

    printf("Enter radius: ");
    scanf("%lf", &radius);

    printf("Enter height: ");
    scanf("%lf", &height);

    double volume = 3.14159 * radius * radius * height; // Hình trụ
    printf("Volume of cylinder: %.2lf\n", volume);

    return 0;
}
