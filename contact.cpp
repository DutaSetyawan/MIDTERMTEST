#include "contact.h"  
#include <iostream>   
#include <fstream>   

bool checkUserbyPhone(string noPhone) {
    ifstream fileInput("contacts.txt");
    if (!fileInput.is_open()) {
        cout << "Gagal memverifikasi user." << endl;
        return false; 
    }

    int tempId, tempOwnerId;
    string tempName, tempPhone, tempPass;

    while (fileInput >> tempId >> tempName >> tempPass>> tempPhone >> tempOwnerId) {
        if (tempPhone == noPhone) {
            fileInput.close();
            return true; 
        }
    }
    fileInput.close();
    return false; 
}

void sendMessage(int currentUserId) {
    cout << "\n---- Kirim Pesan ----" << endl;
    viewContacts(currentUserId);

    cout << "Masukkan ID kontak tujuan: ";
    int targetContactId;
    cin >> targetContactId;

    ifstream fileInput("contacts.txt");
    string targetName = "";

    int tempId, tempOwnerId;
    string tempName, tempPhone;

    if (fileInput.is_open()) {
        while (fileInput >> tempId >> tempName >> tempPhone >> tempOwnerId) {
            if (tempId == targetContactId && tempOwnerId == currentUserId) {
                targetName = tempName;
                break;
            }
        }
        fileInput.close();
    } 
    if (targetName != "") {
        cout << "Masukkan pesan untuk " << targetName << ": ";
        string message;
        cin.ignore(); 
        getline(cin, message);

        cout << "Pesan terkirim ke " << targetName << ": " << message << endl;
        
    } else {
        cout << "Kontak dengan ID tersebut tidak ditemukan." << endl;
    }

      
}
void addContact(int currentUserId) {
    contact newContact;
    cout << " Masukan Id Kontak :"<< endl;
    cin >> newContact.id;
    cout << " Masukan Nama Kontak : " << endl;
    cin >> newContact.name;
    cout << " Masukan Nomor Telepon : " << endl;
    cin >> newContact.phone;

    if(!checkUserbyPhone(newContact.phone)) {
        cout << "Nomor telepon sudah terdaftar. Silakan gunakan nomor telepon lain." << endl;
        return; 
    }

    newContact.OwnerId = currentUserId;

    ofstream fileOutput;
    fileOutput.open("contacts.txt", ios::app);

    if (fileOutput.is_open()) {
        fileOutput << newContact.id << " "
                   << newContact.name << " "
                   << newContact.phone << " "
                   << newContact.OwnerId << endl;

                   fileOutput.close();
                   cout << " Kontak Berhasil Ditambahkan " << endl;
    } else {
        cout << " Kontak Gagal Ditambahkan " << endl;

    }
    
}

void viewContacts(int currentUserId) {
    cout << "Daftar Kontak: " << endl;
    ifstream fileInput;
    fileInput.open("contacts.txt");
    
    int tempId, tempOwnerId;
    string tempName, tempPhone;
    
    bool ContactsFound = false;

    if(fileInput.is_open()) {
        while (fileInput >> tempId >> tempName >> tempPhone >> tempOwnerId) {
            if (tempOwnerId == currentUserId) {
                cout << "Id: " << tempId << ", Nama: " << tempName << ", Telpon: " << tempPhone << endl;
                ContactsFound = true;
            }
        } 
        fileInput.close();
    } else { 
        cout << " Gagal membuka file kontak " << endl;
    }
    if (!ContactsFound) {
        cout << " Tidak ada kontak ditemukan. " << endl;
    }
    cout << "------------------------" << endl;
}

void sendMessage(int currentUserId) {
    cout << "\n---- Kirim Pesan ----" << endl;
    viewContacts(currentUserId);
    cout << "Masukkan ID kontak tujuan: ";
    int targetContactId;
    cin >> targetContactId;

    ifstream fileInput("contacts.txt");
    string targetName = "";

    int tempId, tempOwnerId;
    string tempName, tempPhone;

    if (fileInput.is_open()) {
        while (fileInput >> tempId >> tempName >> tempPhone >> tempOwnerId) {
            if (tempId == targetContactId && tempOwnerId == currentUserId) {
                targetName = tempName;
                break;
            }
        }
        fileInput.close();
    }
    if (targetName != "") {
        cout << "Masukkan pesan untuk " << targetName << ": ";
        string message;
        cin.ignore(); 
        getline(cin, message);

        cout << "Pesan terkirim ke " << targetName << ": " << message << endl;
        
    } else {
        cout << "Kontak dengan ID tersebut tidak ditemukan." << endl;
    }
    
}
