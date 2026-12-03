//@@block 004B02A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Item4B { V1 V1 virtual void Release(); char pad[0x1e4 - 4]; int f1e4; };
struct LN4B { LN4B* next; LN4B* prev; Item4B* item; };
struct Cell4B { char pad[0x1c]; LN4B* list; };
extern "C" void __cdecl Free4B(void* p);
struct Mgr4B {
    V16 virtual Cell4B* GetCell(unsigned b);
    V4 V1 virtual unsigned short* Count2(unsigned b, unsigned k);
    virtual unsigned short* Count3(unsigned b, int k, unsigned c);
    bool Remove(Item4B* a, unsigned b, unsigned c);
};
#pragma code_seg(".text$004B02A0")
bool Mgr4B::Remove(Item4B* a, unsigned b, unsigned c)
{
    bool r = false;
    Cell4B *x;
    if (a && b)
    {
        x = GetCell(b);
        if (x)
        {
            LN4B* n = x->list->next;
            while (n != x->list)
            {
                if (n->item == a)
                {
                    LN4B* next = n->next;
                    LN4B* prev = n->prev;
                    prev->next = next;
                    next->prev = prev;
                    Free4B(n);
                    n = next;
                    int a_2 = a->f1e4;
                    unsigned short* s = Count3(b, a_2, c);
                    if (*s > 0)
                    {
                        --*s;
                    }
                    s = Count2(b, (c >> 24) & 0xf);
                    if (*s > 0)
                    {
                        --*s;
                    }
                    a->Release();
                    r = true;
                }
                else
                {
                    n = n->next;
                }
            }
        }
    }
    return r;
}
#pragma code_seg()
