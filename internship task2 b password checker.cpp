#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string password;
    cout << "Enter your password: ";
    cin >> password;

    int length = password.length();
    bool hasupper = false, haslower = false, hasno = false, hasspecialkey = false;


    for (int i = 0; i < length; i++) {
        if (password[i] >= 'A' && password[i] <= 'Z')
            hasupper = true;
        else if (password[i] >= 'a' && password[i] <= 'z')
            haslower = true;
        else if (password[i] >= '0' && password[i] <= '9')
            hasno = true;
        else
            hasspecialkey = true;
    }

    string strength;
    if (length < 6) {
        strength = "WEAK";
    }
    else if (length < 8 || (hasupper + haslower + hasno + hasspecialkey) < 3) {
        strength = "MEDIUM";
    }
    else {
        strength = "STRONG";
    }

    cout << "\nPassword Strength: " << strength << endl;

    cout << "\nSuggestions:\n";

    if (length < 8)
        cout << "- Use at least 8 characters\n";
    if (!hasupper)
        cout << "- Add uppercase letter\n";
    if (!haslower)
        cout << "- Add lowercase letter\n";
    if (!hasno)
        cout << "- Add numbers\n";
    if (!hasspecialkey)
        cout << "- Add special characters (!@#$)\n";

    ofstream file("password.txt", ios::app);

    file << "Password: " << password << endl;
    file << "Strength: " << strength << endl;

    file.close();

    cout << "\nSaved to file successfully!\n";


    ifstream readfile("password.txt");
    string line;

    cout << "\n password records \n";
    while (getline(readfile, line)) {
        cout << line << endl;
    }

    readfile.close();

    return 0;
}
