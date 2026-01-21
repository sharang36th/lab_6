#include "lab.h"

std::vector<int>::iterator Find(std::vector<int>::iterator first,
                                std::vector<int>::iterator last,
                                int el)
{
    std::vector<int>::iterator it = first;

    while (it != last)
    {
        if (*it == el)
        {
            return it;
        }

        ++it;
    }

    return last;
}
