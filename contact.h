#pragma once 
#include <string>

using namespace std;

class contact {
    public:
    int id;
    string name;
    string phone;

    int OwnerId;

};

void addContact(int currentUserId);
void viewContacts(int currentUserId);
void sendMessage(int currentUserId);