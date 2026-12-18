# 高階語言程式實習 Homework 7

本次依第七章投影片 P14 至 P18 練習 C 語言檔案處理。每題各放在獨立資料夾，包含原始碼、執行檔與所需的文字檔。下方圖片展示原始碼和實際執行結果。

## 編譯與執行

在本資料夾使用 PowerShell 與 GCC。執行時請先進入各題資料夾，讓程式能找到同目錄的文字檔。

```powershell
Set-Location P14
gcc -std=c17 -Wall -Wextra -pedantic P14.c -o P14.exe
./P14.exe
Set-Location ..
```

P15 至 P18 使用相同方式，將目錄和檔名換成對應題號。P16 會要求輸入一行文字，並附加到 `output.txt`。P15 和 P18 會覆寫各自的 `output.txt`。

## P14　讀取檔案與計數

使用 `getc()` 逐一讀取並顯示 `welcome.txt`。空格與換行也計入，範例共 34 個字元。

![P14 原始碼與執行結果](images/P14.png)

## P15　複製檔案

以 `getc()` 和 `putc()` 將 `welcome.txt` 的內容複製到 `output.txt`。

![P15 原始碼與執行結果](images/P15.png)

## P16　附加檔案

以附加模式 `a` 開啟 `output.txt`，將鍵盤輸入寫到檔案末尾。

![P16 原始碼與執行結果](images/P16.png)

## P17　使用 fread() 讀取

以 `fread()` 分批讀取 `output.txt`，依實際讀取的位元組數輸出內容。

![P17 原始碼與執行結果](images/P17.png)

## P18　使用 fscanf() 和 fprintf()

以 `fscanf()` 讀取空白分隔的字詞，再以 `fprintf()` 將每個字詞寫成一行。

![P18 原始碼與執行結果](images/P18.png)

## GitHub 儲存庫

公開儲存庫：[gujiu502-arch/Homework-HW7](https://github.com/gujiu502-arch/Homework-HW7)。

![GitHub 公開儲存庫](images/GitHub.png)
