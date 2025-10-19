#include "user.h"

#include <iostream>
#include <fstream>

int getnextuserid() {
    ifstream fileInput;
    fileInput.open("users.txt");

    int maxId = 0;
    int tempId;
    string tempName, tempPassword, tempPhone;

    if (fileInput.is_open()) {
        while (fileInput >> tempId >> tempName >> tempPassword >> tempPhone) {
            if (tempId > maxId) {
                maxId = tempId;
            }
        }
        fileInput.close();
    }
    return maxId + 1;
}

bool checkUniquePhone(string phone){ 
    ifstream fileInput("users.txt");
        if (!fileInput.is_open()){
            return true;
        }

     
    int tempId;
    string tempName, tempPassword, tempPhone;

    
    while (fileInput >> tempId >> tempName >> tempPassword >> tempPhone) {
        if (tempPhone == phone) {
                fileInput.close();
                return false; 
            }
        }
        fileInput.close();
        return true; 
    }


void registerUser(){
    User newUser;
    cout << "Masukan Username anda : " << endl;
    cin >> newUser.name;
    cout << "Masukan Password anda : " << endl;
    cin >> newUser.password;
    cout << "Masukan Nomor Telepon anda : " << endl;
    cin >> newUser.phone;

    if(!checkUniquePhone(newUser.phone)) {
        cout << "Nomor telepon sudah terdaftar. Silakan gunakan nomor telepon lain." << endl;
        return; 
    }

    newUser.id = getnextuserid();


    ofstream fileOutput;

    fileOutput.open("users.txt",ios::app);

    if (fileOutput.is_open()) {

        fileOutput << newUser.id << " "
                   << newUser.name << " "
                   << newUser.password << " "
                   << newUser.phone << endl;
        fileOutput.close();
    
        cout << "Registrasi Berhasil, ID ANDA : " << newUser.id << endl;
    }
  
    else {
        cout << "Registrasi Gagal " << endl;
    
    }
}

User loginUser() {
    string username, password;
    cout << "Masukan Username anda : " << endl;
    cin >> username;
    cout << "Masukan Password anda : " << endl;
    cin >> password;

    ifstream fileInput;
    fileInput.open("users.txt");
    User userFound;
    userFound.id = -1;

    int tempId;
    string tempName, tempPassword, tempPhone;

    if (fileInput.is_open()) {
        while (fileInput >> tempId >> tempName >> tempPassword >> tempPhone ) {
            if (tempName == username && tempPassword == password) {
                userFound.id = tempId;
                userFound.name = tempName;
                userFound.password = tempPassword;
                userFound.phone = tempPhone;
                break;
            }
        }
    fileInput.close();
} else {
    cout << "Gagal membuka file user " << endl;
}

if (userFound.id != -1) {
    cout << "login berhasil, selamat datang " << userFound.name << endl;
} else {
    cout << "login gagal " << endl;
}
    return userFound;
}