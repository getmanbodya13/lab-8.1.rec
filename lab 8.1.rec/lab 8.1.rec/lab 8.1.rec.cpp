#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;
int CountSymbols(const char* str, const char* chars, int i)
{
    if (str[i] == '\0')
    {
        return 0;
    }
    
    if (strchr(chars, str[i]) != nullptr)
    {
        return 1 + CountSymbols(str, chars, i + 1);
    }

    return CountSymbols(str, chars, i + 1);
}

char* Change(char* dest, const char* str, char* t, int i)
{
    if (str[i] == '\0')
    {
        *t = '\0';
        return dest;
    }

    if (strncmp(&str[i], "BASIC", 5) == 0)
    {
        strcpy(t, "Delphi");
        return Change(dest, str, t + 6, i + 5);
    }
    else
    {
        *t = str[i];
        return Change(dest, str, t + 1, i + 1);
    }
}

#ifndef UNIT_TESTING
int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    const char* targetChars = "BASIC";
    int count = CountSymbols(str, targetChars, 0);
    cout << "Count of characters from 'BASIC': " << count << endl;

    char* dest1 = new char[201];
    char* dest2;

    dest2 = Change(dest1, str, dest1, 0);

    cout << "Modified string (param) : " << dest1 << endl;
    cout << "Modified string (result): " << dest2 << endl;

    delete[] dest1;
    return 0;
}
#endif