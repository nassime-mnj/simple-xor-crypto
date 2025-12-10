#include <stdio.h>
#include <stdlib.h>

void xor_file(const char *input, const char *output, char key) {
    FILE *fin = fopen(input, "rb");
    FILE *fout = fopen(output, "wb");
    if (!fin || !fout) exit(1);

    int c;
    while ((c = fgetc(fin)) != EOF) {
        fputc(c ^ key, fout);
    }
    fclose(fin);
    fclose(fout);
}

int main(int argc, char *argv[]) {
    if (argc != 4) {
        printf("Usage: %s <in> <out> <key_char>\n", argv[0]);
        return 1;
    }
    xor_file(argv[1], argv[2], argv[3][0]);
    printf("[+] XOR operation complete.\n");
    return 0;
}
