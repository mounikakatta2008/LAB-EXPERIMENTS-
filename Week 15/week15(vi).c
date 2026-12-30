#include <stdio.h>

int main() {
    FILE *fp;
    int n;
    long length;
    char ch;

    fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter the number of characters (n): ");
    scanf("%d", &n);

    // Move pointer to the end of file to find total size
    fseek(fp, 0, SEEK_END);
    length = ftell(fp);

    if (n > length) {
        n = length; // Print entire file if n exceeds file size
    }

    // Move pointer n bytes backward from the end
    fseek(fp, -n, SEEK_END);

    printf("\nLast %d characters:\n", n);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");

    fclose(fp);
    return 0;
}
