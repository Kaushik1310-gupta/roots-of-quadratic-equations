#include <stdio.h>
#include <math.h>  // for sqrt()

int main() {
    double a, b, c, discriminant, root1, root2;

    // Input coefficients
    printf("Enter coefficients a, b and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    // Check if 'a' is zero (not a quadratic equation)
    if (a == 0) {
        printf("Not a quadratic equation (a cannot be zero).\n");
        return 0;
    }

    // Calculate discriminant
    discriminant = b * b - 4 * a * c;

    // Check discriminant and compute roots
    if (discriminant > 0) {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Two real and distinct roots:\n");
        printf("Root 1 = %.2lf\n", root1);
        printf("Root 2 = %.2lf\n", root2);
    }
    else if (discriminant == 0) {
        root1 = -b / (2 * a);
        printf("One real root (repeated):\n");
        printf("Root = %.2lf\n", root1);
    }
    else {
        printf("No real roots.\n");
    }

    return 0;
}
