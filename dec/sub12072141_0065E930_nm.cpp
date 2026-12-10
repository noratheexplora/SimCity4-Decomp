//@@block 0065E930
struct S19E { int a, b; float lo, hi; };
struct S19N { S19N* next; S19N* prev; S19E e; };
void* __cdecl S19_alloc(unsigned int);
struct S19Obj { char p[0x4c]; S19N* list; bool Add(const S19E&); };
#pragma code_seg(".text$0065E930")
bool S19Obj::Add(const S19E& x)
{
    S19N* head = list;
    for (S19N* n = head->next; n != list; n = n->next)
    {
        if (n->e.a == x.a && n->e.b == x.b)
        {
            if (x.hi < n->e.hi)
            {
                n->e.hi = x.hi;
            }
            if (x.lo > n->e.lo)
            {
                n->e.lo = x.lo;
            }
            return !(!(n->e.hi >= n->e.lo));
        }
    }
    S19N* nn = (S19N*)S19_alloc(0x18);
    S19E* pe = &nn->e;
    if (pe)
    {
        *pe = x;
    }
    S19N *al_55 = head->prev;
    nn->prev = al_55;
    nn->next = head;
    al_55->next = nn;
    head->prev = nn;
    S19N* c_180 = *(S19N* *)&head->prev;
    return true;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 0065E930
// cleaner: volatile removed (automatic)
