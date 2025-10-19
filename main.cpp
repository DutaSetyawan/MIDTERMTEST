#include <iostream>
#include "user.h"
#include "contact.h"

int main() {

    User currentUser;
    currentUser.id = -1;

    int choice = 0;
    while (choice !=9 ){
        if (currentUser.id == -1) {
            cout << "1. Register" << endl;
            cout << "2. Login" << endl;
            cout << "9. Exit" << endl;

        } else {
            cout << "3. Add Contact" << endl;
            cout << "4. View Contacts" << endl;
            cout << "5. Send Message" << endl;
            cout << "6. View Profile" << endl;
            cout << "8. Logout " << endl;
            cout << "9. Exit" << endl;

        }
        cout << " Pilih  Menu : " << endl;
        cin >> choice;
    
        switch (choice) {
            case 1: registerUser();
            break;
            case 2: currentUser = loginUser();
            break;
            case 3:
                if (currentUser.id != -1) {
                    addContact(currentUser.id);
                } else {
                    cout << "Silahkan login terlebih dahulu " << endl;
                }
                break;
            case 4:
                if (currentUser.id != -1) {
                    viewContacts(currentUser.id);
                } else {
                    cout << "Silahkan login terlebih dahulu " << endl;
                }
                break;
            case 5:
                if (currentUser.id != -1) {
                    sendMessage(currentUser.id);
                } else {
                    cout << "Silahkan login terlebih dahulu " << endl;
                } break;

            case 6:
                if (currentUser.id != -1) {
                    cout << "\n---- Profil Pengguna ----" << endl;
                    cout << "ID: " << currentUser.id << endl;
                    cout << "Nama: " << currentUser.name << endl;
                    cout << "Nomor Telepon: " << currentUser.phone << endl;
                    cout << "------------------------" << endl;
                } else {
                    cout << "Silahkan login terlebih dahulu " << endl;
                } break;
    
                case 8:
                    currentUser.id = -1;
                    cout << "Logout Berhasil " << endl;
                    break;
    
                case 9:
                    cout << "Terima Kasih Telah Menggunakan Aplikasi Ini " << endl;
                    break;
        }
    }


return 0;
}