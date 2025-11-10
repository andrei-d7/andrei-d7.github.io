#include <iostream>
#include <cstring>
using namespace std;

char pass[101];
int score = 0;

bool lower(char c)
{
  return (c >= 'a' && c <= 'z');
}

bool upper(char c)
{
  return (c >= 'A' && c <= 'Z');
}

bool digit(char c)
{
  return (c >= '0' && c <= '9');
}

int main()
{
    cout << endl << "=== HOW SECURE IS YOUR PASSWORD? ===" << endl;
    cout << "Enter a password: ";
    cin.get(pass, 101);
    cout << endl;
    
    
    int length = strlen(pass);
    if (length < 8) {
        cout << "Password is too short." << endl;
        // Add pause before return
        cout << "Press Enter to exit...";
        cin.ignore();
        cin.get();
        return 0;
    }
    
    bool lwc = false;
    bool upc = false;
    bool dg = false;
    bool sc = false; // special character

    for(int i = 0; i < length; i++)
    {
        if (lower(pass[i])) {
            lwc = true;
        }
        else if (upper(pass[i])) {
            upc = true;
        }
        else if (digit(pass[i])) {
            dg = true;
        }
        else { 
            sc = true;
        }
    }
    
    if (length >= 8) score++;
    if (length >= 12) score++; 
    if (lwc == true) score++;
    if (upc == true) score++;
    if (dg == true) score++;
    if (sc == true) score++;

    cout << "Password analysis:" << endl<<endl;
    cout << "- Length: " << length << " characters" << endl;
    cout << "- Contains lowercase: " << (lwc ? "Yes" : "No") << endl;
    cout << "- Contains uppercase: " << (upc ? "Yes" : "No") << endl;
    cout << "- Contains digits: " << (dg ? "Yes" : "No") << endl;
    cout << "- Contains special characters: " << (sc ? "Yes" : "No") << endl;
 
    cout << endl << "Security level: ";
    if (score >= 5) cout << "Strong";
    else if (score >= 3) cout << "Medium";
    else cout << "Weak!";
    cout << " (Score: " << score << "/6)" << endl;
    cout << "=====================================" << endl;
    cin.ignore();
    cin.get();
    
    return 0;
}