#include "lab.h"

void reverseNum(std::list<int>& nums)
{
    std::list<int>::iterator it = nums.begin();

    while (it != nums.end())
    {
        int value = *it;
        nums.insert(it, -value);

        ++it;
    }
}
