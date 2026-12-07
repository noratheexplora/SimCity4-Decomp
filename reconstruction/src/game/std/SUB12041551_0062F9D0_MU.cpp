#include <vector>
struct Elem_0062F9D0 { char p[0x98]; char f98; char f99; char q[0x178 - 0x9a]; };
#pragma code_seg(".text$0062F9D0")
void CollectFlags_0062F9D0(std::vector<Elem_0062F9D0> *list, std::vector<unsigned long> *a, std::vector<unsigned long> *b)
{
    a->clear();
    b->clear();
    if (list)
    {
        int n = list->size();
        for (int i = 0; i < n; i++)
        {
            Elem_0062F9D0 &e = (*list)[i];
            if (e.f98)
                b->push_back(i);
            if (e.f99)
                a->push_back(i);
        }
    }
}
#pragma code_seg()
// submitted: draft1-a; model claude-opus-5-5
