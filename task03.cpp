#include "lab.h"

int wordsCounter(const std::string& str)
{
    int count = 0;
    bool inWord = false;

    for (size_t i = 0; i < str.size(); i++)
    {
        char ch = str[i];

        if (ch == ' ' || ch == ',' || ch == '.')
        {
            if (inWord == true)
            {
                count++;
                inWord = false;
            }
        }
        else
        {
            inWord = true;
        }
    }

    if (inWord == true)
    {
        count++;
    }

    return count;
}
