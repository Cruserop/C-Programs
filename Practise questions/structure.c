#include <stdio.h>
struct Rectangle {
    float L;
    float B;
};
float calculateArea(struct Rectangle r) {
    return r.L * r.B;
}
int main() {
    struct Rectangle r;
    printf("Enter the length of the rectangle: ");
    scanf("%f", &r.L);
    printf("Enter the width of the rectangle: ");
    scanf("%f", &r.B);
    float area = calculateArea(r);
    printf("The area of the rectangle is: %.2f\n", area);
    return 0;
}
