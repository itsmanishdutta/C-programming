/*22.01.2026 Block 34, 706 (re-assigned), LPU, Punjab, India 11:41 AM 
In this program we are taking input from the user */

#include <stdio.h>

int main() {
    char nm;
    int age;
    float cgpa;

    printf("Enter your name: ");
    scanf("%c", nm);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter your CGPA: ");
    scanf("%f", &cgpa);

    printf("Hello! I am %c of age %d and CGPA %.2f", nm, age, cgpa);

    return 0;
}

/*

*/
