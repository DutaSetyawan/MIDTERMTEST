#pragma once
#include <string>

using namespace std;

class User {
    public:
    int id;
    string name;
    string password;
    string phone;
};

void registerUser();
User loginUser();