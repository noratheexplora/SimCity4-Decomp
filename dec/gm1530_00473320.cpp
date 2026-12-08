//@@block 00473320
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct Lock12 { V1 virtual void Lock(); virtual void Unlock(); };
struct L12 { V1 virtual void AddRef(); virtual void Release(); virtual void Handle(const unsigned*); };
struct LN12 { LN12* next; LN12* prev; L12* l; };
struct HN12 { HN12* next; unsigned key; LN12** lst; };
struct Outer12 { void f930121(); };
struct D12 {
    int x0; Lock12 lock; char p8[0x44 - 8]; int busy; char p48[0x54 - 0x48]; HN12** b; HN12** e;
    bool Notify(const unsigned* msg);
};
#pragma code_seg(".text$00473320")
bool D12::Notify(const unsigned* msg)
{
    L12* arr[384];
    L12** p = arr;
    Lock12* lk = &lock;
    lk->Lock();
    ((Outer12*)((char*)this - 0x1c))->f930121();
    unsigned k = *msg;
    if (k)
    {
        HN12* n;
        for (n = b[k % (unsigned)(e - b)]; n; n = n->next)
        {
            if (n->key == k)
            {
                break;
            }
        }
        if (n != 0)
        {
            LN12** lst = n->lst;
            for (LN12* i = (*lst)->next; i != *lst; i = i->next)
            {
                L12* c_10 = i->l;
                L12* l = c_10;
                *p = l;
                l->AddRef();
                ++p;
            }
        }
    }
    L12** c_81 = *(L12** volatile*)&p;
    ++busy;
    *p = 0;
    --busy;
    lk->Unlock();
    try {
        for (p = arr; *p; ++p) {
            (*p)->Handle(msg);
            (*p)->Release();
        }
    } catch (...) {
    }
    return true;
}
#pragma code_seg()



