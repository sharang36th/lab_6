#include "lab.h"

std::vector<int>::iterator findInSorted(std::vector<int>::iterator first,
                                        std::vector<int>::iterator last,
                                        int el)
{
    std::vector<int>::iterator left = first;
    std::vector<int>::iterator right = last;

    while (left < right)
    {
        std::vector<int>::iterator mid = left + (right - left) / 2;

        if (*mid == el)
        {
            return mid;
        }
        else
        {
            if (*mid < el)
            {
                left = mid + 1;
            }
            else
            {
                right = mid;
            }
        }
    }

    return last;
}
