/* 使用 fread() 讀取檔案內容 */
#include <stdio.h>

int main(void) {
    char buffer[80];
    size_t bytes;
    FILE *file = fopen("output.txt", "rb");
    if (file == NULL) {
        perror("output.txt");
        return 1;
    }
    while ((bytes = fread(buffer, 1, sizeof buffer, file)) > 0) {
        if (fwrite(buffer, 1, bytes, stdout) != bytes) {
            fclose(file);
            return 1;
        }
    }
    int failed = ferror(file);
    fclose(file);
    return failed ? 1 : 0;
}
