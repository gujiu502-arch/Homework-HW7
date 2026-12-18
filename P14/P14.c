/* 顯示檔案內容並計算字元數 */
#include <stdio.h>

int main(void) {
    FILE *file = fopen("welcome.txt", "r");
    int ch, count = 0;
    if (file == NULL) {
        perror("welcome.txt");
        return 1;
    }
    while ((ch = getc(file)) != EOF) {
        putchar(ch);
        count++;
    }
    if (ferror(file)) {
        fclose(file);
        return 1;
    }
    fclose(file);
    printf("\n總共有 %d 個字元\n", count);
    return 0;
}
