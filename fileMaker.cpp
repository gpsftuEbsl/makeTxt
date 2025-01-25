#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

using namespace std;
/*說明文字:這個程式是用來生成檔案的，同時也可以刪除檔案和讀取檔案*/
void createFile(const string& filePath1, int pathSize, int* num) {
    // 檔案1是否已存在
    ifstream inFile(filePath1);
    if (inFile.is_open()) {
        // 檔案1已存在，所以想創建檔案2
        string filePath2 = (filePath1).substr(0, pathSize - 4) + '(' + to_string(++(*num)) + ").txt";
        createFile(filePath2, pathSize, num);
    }
    else {
        // 否則建立檔案一，否則建立檔案二......
        ofstream outFile(filePath1);
        cout << filePath1 << " has been created!\n";
        if ((*num % 3) == 0) {
            cout << "enter password to stop program! ↑_(ΦwΦ;)Ψ\n";
        }
        else if ((*num % 3) == 1) {
            cout << "password???\\(\\A/#)/Ψ enter  to stop program!\n";
        }
        else if ((*num % 3) == 2) {
            cout << "  Ψ(｀◇´)Ψ enter password!!!!! find passward in any file!\n";
        }
        outFile << "number: " << *num << endl;
        for (int i = 0; i < 10; i++) {
            outFile << "!!!enter password=12345 in the FIRST file!!!";
        }
        outFile.close();
    }
}

void deleteFile(const string& filePath) {
    // 刪除檔案
    remove(filePath.c_str());
}

bool checkPassword(const string& filePath) {
    // 讀取檔案中密碼
    ifstream inFile(filePath);
    if (inFile.is_open()) {
        string password;
        getline(inFile, password);
        inFile.close();
        return (password == "12345");
    }
    else {
        cout << "the file is not exist!" << endl;
        return false;
    }
}

void displayDisclaimer() {
    cout << "=============================================================\n";
    cout << "WARNING: This program will create, delete, and modify files.\n";
    cout << "Use this program at your own risk. The author takes no\n";
    cout << "responsibility for any data loss, damage, or unintended\n";
    cout << "consequences caused by running this program.\n\n";
    cout << "INSTRUCTIONS:\n";
    cout << "1. A key file will be created at the specified location.\n";
    cout << "2. Enter the correct password (default: 12345) into the key file\n";
    cout << "   to stop the program.\n";
    cout << "3. If you do not wish to use this program, close it immediately.\n";
    cout << "=============================================================\n";
    cout << endl;

    cout << "Do you wish to continue? (y/n): ";
    char choice;
    cin >> choice;

    if (choice != 'y' && choice != 'Y') {
        cout << "Program terminated. No changes were made.\n";
        exit(0); // 立即結束程式
    }
}

int main() {
    // 顯示免責聲明與提示
    displayDisclaimer();

    string myFile = "C:\\Users\\Terry\\Desktop\\file.txt";
    string keyFile = "C:\\Users\\Terry\\Desktop\\DON'T DELET THIS!!!ENTER YOUR PASSWORD!!!.txt";

    cout << "myFile path =\n" << myFile << endl << endl;
    cout << "keyFile path(which you can enter password to stop the program) =\n" << keyFile << endl << endl;
    cout << "do you want to change any path?(y/n)\n";
    char ans;
    cin >> ans;
    if (ans == 'Y' || ans == 'y') {
        cout << "do you want to change path of myFile?(y/n)\n";
        cin >> ans;
        cin.ignore();
        if (ans == 'y' || ans == 'Y') {
            cout << "please input new path of myFile\n";
            getline(cin, myFile);
            cout << "new path =\n";
            cout << myFile << endl;
            cout << "check again(or program may broken!)\n\n";
        }
        cout << "do you want to change path of keyFile?(y/n)\n";
        cin >> ans;
        cin.ignore();
        if (ans == 'y' || ans == 'Y') {
            cout << "please input new path of keyFile\n";
            getline(cin, keyFile);
            cout << "new path =\n";
            cout << keyFile << endl;
            cout << "check again(or program may broken!)\n\n";
        }
    }
    else if (ans == 'N' || ans == 'n') {
        cout << "ok, nothing change.\n";
    }
    cout << "processing...\n";
    Sleep(2000);
    int myPathSize = myFile.size();
    int cnt = 1;
    int sleepTime = 300;

    // 創建鑰匙檔案
    ofstream outFile(keyFile);
    outFile << "Enter your password here!(delete all text ans press Ctrl+S to save)" << endl;
    outFile.close();

    while (!checkPassword(keyFile)) {
        createFile(myFile, myPathSize, &cnt);
        cout << "\a" << endl;
        Sleep(sleepTime);
        if (sleepTime >= 200 && (cnt + (sleepTime - 300)) >= 10) {
            sleepTime -= 10;
        }
    }
    string deletFile = myFile;
    for (int i = 2; i <= cnt; i++) {
        deletFile = deletFile.substr(0, myPathSize - 4) + '(' + to_string(i) + ").txt";
        deleteFile(deletFile);
    }
    deleteFile(myFile);

    outFile.open(keyFile);
    outFile << "OK! now you can delete this file!" << endl;
    return 0;
}
