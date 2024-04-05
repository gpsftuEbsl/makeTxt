#include <iostream>
#include <fstream>
#include <string>
#include <Windows.h>

using namespace std;

void createFile(const string& filePath1, int pathSize, int *num) {
    // 檔案1是否已存在
    ifstream inFile(filePath1);
    if (inFile.is_open()) {
        // 檔案1已存在，所以想創建檔案2
        string filePath2 = (filePath1).substr(0, pathSize-4) + '(' + to_string(++(*num)) + ").txt";
        createFile(filePath2, pathSize, num);
    }
    else {
        // 否則建立檔案一，否則建立檔案二......
        ofstream outFile(filePath1);
        cout << filePath1 << " has been created!" << endl;
        outFile << "number: " << *num << endl;
        for (int i = 0; i < 10; i++) {
            outFile << "!!!enter password in the FIRST file!!!";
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

int main() {
    string myFile = "C:\\Users\\Terry\\Desktop\\file.txt";
    string keyFile = "C:\\Users\\Terry\\Desktop\\DON'T DELET THIS!!!ENTER YOUR PASSWORD!!!.txt";
    int myPathSize = myFile.size();
    int cnt = 1;

    // 創建鑰匙檔案
    ofstream outFile(keyFile);
    outFile << "Enter your password here!(delete all text)" << endl;
    outFile.close();

    while (!checkPassword(keyFile)) {
        createFile(myFile, myPathSize, &cnt);
        cout << "\a" << endl;
        Sleep(200);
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
