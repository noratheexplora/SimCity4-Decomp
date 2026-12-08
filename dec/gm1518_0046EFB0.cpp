//@@block 0046EFB0
struct G197_Occ_0046EFB0 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G197_It_0046EFB0 { char* p; G197_It_0046EFB0(char* q) { p = q; } G197_It_0046EFB0(const G197_It_0046EFB0& o) { p = o.p; } };
struct G197_View_0046EFB0 {
    char pad[0x48]; char* head;
    void Find_0046BE40(unsigned* out, unsigned key);
    char Remove_0046D650(G197_It_0046EFB0 it, void* v);
    void Sort_0046C600(G197_Occ_0046EFB0* o);
    bool F(unsigned h, bool b);
};
#pragma code_seg(".text$0046EFB0")
bool G197_View_0046EFB0::F(unsigned h, bool b)
{
    char* n = (char*)h;
    if (n != head)
    {
        int t = true;
        char* c_15 = n;
        char* v = c_15 + 0x14;
        if (b == 0)
        {
            unsigned f = *(unsigned*)(v + 0xfc);
            if ((f >> 3) & t)
            {
                *(unsigned*)(v + 0xfc) = f | 0x10;
                return t;
            }
        }
        G197_Occ_0046EFB0* o = *(G197_Occ_0046EFB0**)(v + 8);
        G197_It_0046EFB0 it(c_15);
        if (o)
        {
            o->AddRef();
        }
        Remove_0046D650(it, v);
        Sort_0046C600(o);
        if (o)
        {
            o->Release();
        }
        return t;
    }
    else
    {
        return false;
    }
    Find_0046BE40(&h, h);
    if (!h)
    {
        return false;
    }
}
#pragma code_seg()





