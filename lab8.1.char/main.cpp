// Лабораторна робота № 8.1, варіант 19. Стандартні функції для char[]

#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

int Count(const char* s)
{
    int k = 0;
    const char* p = s;
    while ((p = strpbrk(p, "abc")) != nullptr)   
    {
        if (strspn(p, "abc") >= 3)               
        {
            k++;
            p += 3;                              
        }
        else
            p++;
    }
    return k;
}

char* Change(char* s)
{
    char* t = new char[strlen(s) + 1];
    t[0] = '\0';
    const char* start = s;       
    const char* p = s;
    while ((p = strpbrk(p, "abc")) != nullptr)
        if (strspn(p, "abc") >= 3)
        {
            strncat(t, start, p - start);
            strcat(t, "**");
            p += 3;
            start = p;
        }
        else
            p++;
    strcat(t, start);
    strcpy(s, t);
    return t;
}

int main()
{
    char str[101];

    cout << "Enter string:" << endl;
    cin.getline(str, 101);

    cout << "String contained " << Count(str) << " groups of 'a', 'b', 'c'" << endl;

    char* dest = Change(str);

    cout << "Modified string (param) : " << str << endl;
    cout << "Modified string (result): " << dest << endl;

    delete[] dest;
    return 0;
}