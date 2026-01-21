#include "lab.h"

void plusesDeleter(std::vector<int>& v)
{
    size_t i = 0;

    while (i < v.size())
    {
        if (v[i] > 0)
        {
            v.erase(v.begin() + (int)i);
        }
        else
        {
            i++;
        }
    }
}
