# Virtual File Management Program

## Introduction
This program is a virtual file management tool written in C++ that allows users to create, delete, and read files.

## Features
- **File Creation**: Creates files at a specified path. If a file already exists, it automatically names a new file.
- **File Deletion**: Deletes files at a specified path.
- **Password Verification**: Users must enter the correct password to stop the program.

## How to Use
1. After running the program, it will display the paths of the files being managed.
2. Users can choose whether to change the file paths.
3. The program will continuously create files until the correct password is entered.

## Important Notes
- This program creates multiple files. Ensure that the target directory does not contain important files to avoid accidental deletion.
- The default password is `12345`. Enter the correct password in the `keyFile` to stop the program.

## License
This project is licensed under the [MIT License](LICENSE). Refer to the LICENSE file for details.

## Disclaimer
This program is provided "as is." The author is not responsible for any loss, damage, or system issues caused by using this program. Please thoroughly test the program and ensure you fully understand its functionality before use.

# 虛擬檔案管理程式

## 簡介
此程式是一個用 C++ 編寫的虛擬檔案管理工具，可以創建、刪除及讀取檔案。

## 功能
- **創建檔案**：依指定路徑創建檔案，如果檔案已存在，則自動命名新檔案。
- **刪除檔案**：依指定路徑刪除檔案。
- **密碼驗證**：使用者需輸入正確密碼以停止程式運行。

## 使用方法
1. 執行程式後，程式會顯示檔案的路徑。
2. 使用者可以選擇是否更改檔案路徑。
3. 程式將自動創建檔案，直至使用者輸入正確密碼為止。

## 注意事項
- 此程式會創建多個檔案，請確認目錄中沒有重要檔案，以免誤刪。
- 預設密碼為 `12345`，請在 `keyFile` 中輸入正確密碼以停止程式。

## License
此專案使用 [MIT License](LICENSE)，詳細內容請參考 LICENSE 文件。

## 免責聲明
此程式按「現狀」提供，作者不對使用程式造成的任何損失、損害或系統問題負責。請在使用之前充分測試，並確認您完全了解此程式的功能。
