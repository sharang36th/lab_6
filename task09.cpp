#include "lab.h"

void Sort(std::list<int>& nums)
{
    for (std::list<int>::iterator it = nums.begin(); it != nums.end(); ++it)
    {
        std::list<int>::iterator best = it;
        std::list<int>::iterator jt = it;
        ++jt;

        while (jt != nums.end())
        {
            if (*jt > *best)
            {
                best = jt;
            }

            ++jt;
        }

        if (best != it)
        {
            int temp = *it;
            *it = *best;
            *best = temp;
        }
    }
}
