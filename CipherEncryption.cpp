#include <iostream>
#include <string>
using namespace std;

string encrypt(const string &text, const string &key) {
    string result;
    int keyLen = key.length();
    for (int i = 0; i < (int)text.length(); i++) {
        char c = text[i];
        if (c >= 'a' && c <= 'z') {
            int t = c - 'a' + 1;                  
            int k = key[i % keyLen] - 'a' + 1;              
            int sum = (t + k - 1) % 26 + 1;       
            result += char((sum - 1) + 'a');
        } else {
            result += c;
        }
    }
    return result;
}

string decrypt(const string &cipher, const string &key) {
    string result;
    int keyLen = key.length();
    for (int i = 0; i < (int)cipher.length(); i++) {
        char c = cipher[i];
        if (c >= 'a' && c <= 'z') {
            int t = c - 'a' + 1;                  
            int k = key[i % keyLen] - 'a' + 1;    
            int diff = t - k;
            if (diff <= 0) diff += 26;            
            result += char((diff - 1) + 'a');
        } else {
            result += c;
        }
    }
    return result;
}


int main() {
    int choice;
    string text, key;

    cout << "==== Vigenere Cipher ====\n";
    cout << "1. Encrypt\n";
    cout << "2. Decrypt\n";
    cout << "Enter choice: ";
    cin >> choice;
    cin.ignore(); 
    

    cout << "Enter text (lowercase): ";
    getline(cin, text);
    cout << "Enter key  (lowercase): ";
    cin >> key;

    switch (choice) {
        case 1:
            cout << "Encrypted text: " << encrypt(text, key) << endl;
            break;
        case 2:
            cout << "Decrypted text: " << decrypt(text, key) << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}
