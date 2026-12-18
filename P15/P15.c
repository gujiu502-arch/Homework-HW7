/* 將檔案內容複製到另一個檔案 */
#include <stdio.h>

int main(void) {
    FILE *input = fopen("welcome.txt", "r");
    FILE *output;
    int ch;
    if (input == NULL) {
        perror("welcome.txt");
        return 1;
    }
    output = fopen("output.txt", "w");
    if (output == NULL) {
        perror("output.txt");
        fclose(input);
        return 1;
    }
    while ((ch = getc(input)) != EOF) {
        if (putc(ch, output) == EOF) {
            fclose(input);
            fclose(output);
            return 1;
        }
    }
    int failed = ferror(input);
    fclose(input);
    if (fclose(output) != 0 || failed) return 1;
    puts("檔案拷貝完成！");
    return 0;
}
