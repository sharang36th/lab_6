#include "lab.h"

int diffWordsCounter(const std::string& str)
{
    std::vector<std::string> u = uniqueWords(str);
    return (int)u.size();
}
