/* 使用 fscanf() 與 fprintf() 逐字詞處理檔案 */
#include <stdio.h>

int main(void) {
    char word[100];
    FILE *input = fopen("welcome.txt", "r");
    FILE *output;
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
    while (fscanf(input, "%99s", word) == 1) {
        if (fprintf(output, "%s\n", word) < 0) {
            fclose(input);
            fclose(output);
            return 1;
        }
    }
    int failed = ferror(input);
    fclose(input);
    if (fclose(output) != 0 || failed) return 1;
    puts("字詞已逐行寫入 output.txt。");
    return 0;
}
