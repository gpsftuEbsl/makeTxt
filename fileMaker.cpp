#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void CreateFile(const string& filePath1, const string& filePath2) {
    //檔案1是否已存在
    ifstream inFile(filePath1);
    if (inFile.is_open()) {
        ofstream outFile(filePath2);
        outFile << "Hello, worldII!" << endl;
        outFile.close();
    }

    // 建立檔案一
    ofstream outFile(filePath1);
    outFile << "Hello, worldI!" << endl;
    outFile.close();
}

void DeleteFile(const string& filePath) {
    // 刪除檔案
    remove(filePath.c_str());
}

bool ReadFile(const string& filePath) {
    // 讀取檔案
    ifstream inFile(filePath);
    if (inFile.is_open()) {
        string line;
        while (getline(inFile, line)) {
            cout << line << endl;
        }
        inFile.close();
        return true;
    }
    else {
        cout << "檔案無法開啟！" << endl;
        return false;
    }
}

int main() {
    string myFile_1 = "C:\\Users\\Terry\\Desktop\\my_file.txt";
    string myFile_2 = "C:\\Users\\Terry\\Desktop\\my_file_1.txt";
    CreateFile(myFile_1, myFile_2);

    ReadFile(myFile_1);

    DeleteFile(myFile_1);
    DeleteFile(myFile_2);

    return 0;
}
