#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>

using namespace std;

// Функція підраховує кількість пар "SQ" або "QS" у файлі
int Count(const char* filename)
{
    ifstream file(filename);

    if (!file.is_open())
        return -1;

    char prev, current;
    int k = 0;

    if (!file.get(prev))
        return 0;

    while (file.get(current))
    {
        if ((prev == 'S' && current == 'Q') ||
            (prev == 'Q' && current == 'S'))
        {
            k++;
        }

        prev = current;
    }

    file.close();
    return k;
}

// Функція перевіряє, чи містить файл пару "SQ" або "QS"
bool HasPair(const char* filename)
{
    ifstream file(filename);

    if (!file.is_open())
        return false;

    char prev, current;

    if (!file.get(prev))
        return false;

    while (file.get(current))
    {
        if ((prev == 'S' && current == 'Q') ||
            (prev == 'Q' && current == 'S'))
        {
            file.close();
            return true;
        }

        prev = current;
    }

    file.close();
    return false;
}

int main()
{
    const char* filename = "t.txt";

    int k = Count(filename);

    if (k == -1)
    {
        cout << "Error opening file!" << endl;
        return 1;
    }

    cout << "File contains " << k
        << " groups of 'SQ' or 'QS'" << endl;

    if (HasPair(filename))
        cout << "File contains a pair 'SQ' or 'QS'" << endl;
    else
        cout << "File does not contain a pair 'SQ' or 'QS'" << endl;

    return 0;
}