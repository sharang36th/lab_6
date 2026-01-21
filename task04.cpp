#include "lab.h"

static bool isSep(char ch)
{
    if (ch == ' ' || ch == ',' || ch == '.')
    {
        return true;
    }

    return false;
}

std::map<std::string, int> wordsMapCounter(const std::string& str)
{
    std::map<std::string, int> result;
    std::string current = "";

    for (size_t i = 0; i < str.size(); i++)
    {
        if (isSep(str[i]) == true)
        {
            if (current.size() > 0)
            {
                result[current] = result[current] + 1;
                current = "";
            }
        }
        else
        {
            current = current + str[i];
        }
    }

    if (current.size() > 0)
    {
        result[current] = result[current] + 1;
    }

    return result;
}
