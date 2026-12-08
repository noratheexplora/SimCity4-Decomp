extern "C" int memcmp(const void*, const void*, unsigned);
#pragma intrinsic(memcmp)
struct G174_Str_0051C9F0 { char* b; char* e; };
struct G174_Node_0051C9F0 { G174_Node_0051C9F0* next; char* kb; char* ke; };
struct G174_HT_0051C9F0 {
    int pad;
    G174_Node_0051C9F0** bb;
    G174_Node_0051C9F0** be;
    G174_Node_0051C9F0* F(const G174_Str_0051C9F0& k);
};
#pragma code_seg(".text$0051C9F0")
G174_Node_0051C9F0* G174_HT_0051C9F0::F(const G174_Str_0051C9F0& k)
{
    unsigned h = 0;
    const char* s = k.b;
    unsigned n = (unsigned)(k.e - s);
    unsigned i = 0;
    if (n)
    {
        do
        {
            h = 5 * h + s[i];
            i++;
        }
        while (i < n);
    }
    G174_Node_0051C9F0** c_167 = *(G174_Node_0051C9F0** volatile*)&be;
    G174_Node_0051C9F0* p = bb[(h % (unsigned)(c_167 - bb))];
    if (p)
    {
        do
        {
            unsigned pl = (unsigned)(p->ke - p->kb);
            if (pl == n)
            {
                const void* a_235 = (p->kb);
                if (memcmp(a_235, k.b, pl) == 0)
                {
                    break;
                }
            }
            p = p->next;
        }
        while (p != 0);
        return p;
    }
    else
    {
        G174_Node_0051C9F0* c_277 = *(G174_Node_0051C9F0* volatile*)&p;
        return c_277;
    }
}
#pragma code_seg()
