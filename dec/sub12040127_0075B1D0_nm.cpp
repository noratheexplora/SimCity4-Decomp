//@@block 0075B1D0
#include <set>
typedef unsigned int uint;
struct LNode { LNode* next; LNode* prev; uint val; };
struct UList { LNode* node; };
extern UList* DAT_00b4c7e0;
struct UVec { uint* b; uint* e; };
struct PVec { int b; int e; };
typedef std::set<uint> USet;
int __cdecl FUN_00759960(int, int, int, void*, int);
void __cdecl FUN_007599b0(int, int, void*);
struct C75 { char FUN_0075b010(uint, uint*, PVec*); void FUN_0075b1d0(UVec*, int*, USet*, uint*, PVec*); };
#pragma code_seg(".text$0075B1D0")
void C75::FUN_0075b1d0(UVec* a1, int* a2, USet* a3, uint* a4, PVec* a5)
{
    uint v;
    int ne = FUN_00759960(a5->e, a5->e, a5->b, &a2, 0); // KEEP-WORSE: was comma-expression call
    FUN_007599b0(ne, a5->e, &a2);
    a5->e = ne;
    int n = a1->e - a1->b;
    if (*a2 < n)
    {
        for (;;)
        {
            uint id = a1->b[*a2];
            LNode* head = DAT_00b4c7e0[id].node;
            for (LNode* it = head->next; it != head; it = it->next)
            {
                uint* pv = &it->val;
                if (a3->find(*pv) == a3->end() && FUN_0075b010(id, pv, a5))
                {
                    *a4 = *pv;
                    for (int i = *a2 + 1; i < n; i++)
                    {
                        v = *a4;
                        LNode* h2 = DAT_00b4c7e0[a1->b[i]].node;
                        for (LNode* q = h2->next; q != h2; q = q->next)
                        {
                            uint* pq = &q->val;
                            if (*pq == v)
                            {
                                FUN_0075b010(a1->b[i], pq, a5);
                                break;
                            }
                            if (*pq > v)
                            {
                                break;
                            }
                        }
                    }
                    return;
                }
            }
            int k = *a2 + 1;
            *a2 = k;
            if (k >= n)
            {
                return;
            }
        }
    }
    else
    {
        return;
    }
}
// submitted: wave24-a; model claude-opus-5-5
// improves: 0075B1D0
