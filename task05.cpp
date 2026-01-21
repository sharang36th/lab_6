#include "lab.h"

static bool isSep(char ch)
{
    if (ch == ' ' || ch == ',' || ch == '.')
    {
        return true;
    }

    return false;
}

static std::string toLowerWord(const std::string& w)
{
    std::string res = w;

    for (size_t i = 0; i < res.size(); i++)
    {
        if (res[i] >= 'A' && res[i] <= 'Z')
        {
            res[i] = (char)(res[i] - 'A' + 'a');
        }
    }

    return res;
}

std::vector<std::string> uniqueWords(const std::string& str)
{
    std::vector<std::string> result;
    std::string current = "";

    for (size_t i = 0; i < str.size(); i++)
    {
        if (isSep(str[i]) == true)
        {
            if (current.size() > 0)
            {
                std::string word = toLowerWord(current);

                bool exists = false;
                for (size_t j = 0; j < result.size(); j++)
                {
                    if (result[j] == word)
                    {
                        exists = true;
                    }
                }

                if (exists == false)
                {
                    result.push_back(word);
                }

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
        std::string word = toLowerWord(current);

        bool exists = false;
        for (size_t j = 0; j < result.size(); j++)
        {
            if (result[j] == word)
            {
                exists = true;
            }
        }

        if (exists == false)
        {
            result.push_back(word);
        }
    }

    return result;
}
