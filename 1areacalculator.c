#include <stdio.h>

#define PI 3.14159

int main(void) {
    /* Variables of different data types */
    int length, width, base_tri;
    float radius, height_tri;
    float area_rect, area_circle, area_tri, area_square;
    int side;

    printf("===== AREA CALCULATOR =====\n\n");

    /* Rectangle */
    printf("Enter length and width of rectangle (integers): ");
    scanf("%d %d", &length, &width);
    area_rect = length * width;                 /* * operator */

    /* Square */
    printf("Enter side of square (integer): ");
    scanf("%d", &side);
    area_square = side * side;

    /* Circle */
    printf("Enter radius of circle (float): ");
    scanf("%f", &radius);
    area_circle = PI * radius * radius;

    /* Triangle */
    printf("Enter base (int) and height (float) of triangle: ");
    scanf("%d %f", &base_tri, &height_tri);
    area_tri = (base_tri * height_tri) / 2;     /* / operator */

    /* Output */
    printf("\n----- RESULTS -----\n");
    printf("Area of rectangle = %d x %d = %.2f\n", length, width, area_rect);
    printf("Area of square    = %d x %d = %.2f\n", side, side, area_square);
    printf("Area of circle    = %.5f x %.2f x %.2f = %.2f\n", PI, radius, radius, area_circle);
    printf("Area of triangle  = 1/2 x %d x %.2f = %.2f\n", base_tri, height_tri, area_tri);

    /* Extra arithmetic: sum, difference, remainder */
    printf("\nTotal of all areas = %.2f\n", area_rect + area_square + area_circle + area_tri);
    printf("Rectangle - Square = %.2f\n", area_rect - area_square);
    printf("Length %% Width (remainder) = %d\n", length % width);

    return 0;
}


