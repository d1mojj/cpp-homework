#include <iostream>
#include <string>
#include <cwctype>
#include <io.h>
#include <fcntl.h>

void FormatSentence(std::wstring& s)
{
    bool newWord = true;

    for (size_t i = 0; i < s.size(); i++)
    {
        if (iswalpha(s[i]))
        {
            if (newWord)
            {
                s[i] = towupper(s[i]);
                newWord = false;
            }
            else
            {
                s[i] = towlower(s[i]);
            }
        }
        else
        {
            newWord = true;
        }
    }

    if (s.back() != L'.')
    {
        s += L'.';
    }
}

int main()
{
    _setmode(_fileno(stdin), _O_U16TEXT);
    _setmode(_fileno(stdout), _O_U16TEXT);

    std::wstring s;
    std::wcout << L"Введите предложение: ";
    std::getline(std::wcin, s);

    if (s.empty())
    {
        std::wcout << L"Строка пустая!" << std::endl;
        return 0;
    }

    FormatSentence(s);
    std::wcout << s << std::endl;

    return 0;
}
