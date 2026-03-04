#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// функция шифрования
string advancedCaesar(const string& text, int k)
{
    string result = text;
    int currentShift = k; 
    bool newWord = true; 

    for (int i = 0; i < text.size(); i++)
    {
        char ch = text[i];

        if (isalpha(ch))
        {
            if (newWord)
            {
                currentShift++;
                newWord = false;
            }

            if (islower(ch))
            {
                result[i] = 'a' + (ch - 'a' + currentShift) % 26;
            }
            else 
            {
                result[i] = 'A' + (ch - 'A' + currentShift) % 26;
            }
        }
        else
        {
            if (ch == ' ')
                newWord = true;

            result[i] = ch;
        }
    }

    return result;
}

int main()
{
    string text;
    int k;

    cout << "string: ";
    getline(cin, text);

    cout << "k: ";
    cin >> k;

    cout << "res: " << advancedCaesar(text, k) << endl;

    return 0;
}
