/* 從鍵盤讀取一行並附加到 output.txt */
#include <stdio.h>
#include <string.h>

int main(void) {
    char line[80];
    FILE *file;
    printf("請輸入字串，按 Enter 結束：\n");
    if (fgets(line, sizeof line, stdin) == NULL) return 1;
    line[strcspn(line, "\r\n")] = '\0';
    file = fopen("output.txt", "a");
    if (file == NULL) {
        perror("output.txt");
        return 1;
    }
    if (fprintf(file, "\n%s", line) < 0) {
        fclose(file);
        return 1;
    }
    if (fclose(file) != 0) return 1;
    puts("檔案附加完成！");
    return 0;
}
