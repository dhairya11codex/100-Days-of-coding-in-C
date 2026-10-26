#include <stdio.h>

int main() {
    FILE *src, *dst;
    char src_name[100], dst_name[100];
    int ch;

    printf("Enter source filename: ");
    scanf("%s", src_name);
    printf("Enter destination filename: ");
    scanf("%s", dst_name);

    src = fopen(src_name, "r");
    if (src == NULL) {
        printf("Cannot open source file!\n");
        return 1;
    }

    dst = fopen(dst_name, "w");
    if (dst == NULL) {
        printf("Cannot create destination file!\n");
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dst);
    }

    fclose(src);
    fclose(dst);

    printf("File copied successfully to %s\n", dst_name);

    return 0;
}
