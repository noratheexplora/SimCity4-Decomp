struct O7F { virtual void f0(); virtual void f1(); virtual void Release(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void Set(unsigned, void*); };
struct R7F { virtual void f0(); virtual void f1(); virtual void f2(); virtual char Get(void*, unsigned, O7F**, int, int); };
extern R7F* g_b43ca8;
struct MI7F { void SetModel(O7F*); };
struct C7F {
    char p0[8]; MI7F mi; char p1[0x9c - 9]; unsigned short w9c; char p2[0xa8 - 0x9e];
    int* tab; char ac[8]; int b4; unsigned char b8; char b9;
    
    int F(unsigned idx, char f);
};
#pragma code_seg(".text$007FC0A0")
int C7F::F(unsigned idx, char f)
{
    b9 = f;
    if (tab && b8 != idx)
    {
        b8 = (unsigned char)idx;
        if (b4 != tab[idx])
        {
            b4 = tab[idx];
                O7F* o;
                if (g_b43ca8->Get(ac, 0x9ad0e7e3, &o, 0, 0))
                {
                    o->Set(w9c, (char*)this + 0xc);
                    mi.SetModel(o);
                    o->Release();
                }
                return 2;
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: l2-a; model claude-fable-5-2
// fixes-bug: b4 = tab[idx] sat after return 2 (never stored) and used volatile
// improves: 007FC0A0
