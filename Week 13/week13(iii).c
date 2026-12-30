#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    int i;
    float mark, total = 0.0;

    // Ensure at least program name, student name, and one subject mark are passed
    if (argc < 3) {
        printf("Usage: %s <Student_Name> <Mark1> <Mark2> ... <MarkN>\n", argv[0]);
        return 1;
    }

    printf("--- Student Details ---\n");
    printf("Name  : %s\n", argv[1]);
    printf("Marks : ");

    // Loop through all mark arguments starting from argv[2]
    for (i = 2; i < argc; i++) {
        mark = atof(argv[i]);
        printf("%.2f ", mark);
        total += mark;
    }

    printf("\nTotal : %.2f\n", total);

    return 0;
}
