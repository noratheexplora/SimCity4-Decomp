// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct G179_Buf_0086CD00 { virtual long __stdcall d0(); virtual long __stdcall d1(); virtual long __stdcall d2(); virtual long __stdcall d3(); virtual long __stdcall d4(); virtual long __stdcall d5(); virtual long __stdcall d6(); virtual long __stdcall d7(); virtual long __stdcall d8(); virtual long __stdcall d9(); virtual long __stdcall d10();
    virtual long __stdcall Lock(unsigned off, unsigned bytes, void** p1, unsigned long* b1, void** p2, unsigned long* b2, unsigned flags);
    virtual long __stdcall Play(unsigned r, unsigned pr, unsigned flags);
    virtual long __stdcall d13(); virtual long __stdcall d14(); virtual long __stdcall d15(); virtual long __stdcall d16(); virtual long __stdcall d17(); virtual long __stdcall d18();
    virtual long __stdcall Unlock(void* p1, unsigned long b1, void* p2, unsigned long b2);
};
struct G179_S_0086CD00 { char pad[0x1e]; int f20; int f24; char pad1[0x30 - 0x28]; int f30; int f34; char pad2[0x3c - 0x38]; G179_Buf_0086CD00* buf; };
void __cdecl FUN_0086CD90(G179_S_0086CD00* s);
int __cdecl G179_F_0086CD00(G179_S_0086CD00* s);
#pragma code_seg(".text$0086CD00")
int __cdecl G179_F_0086CD00(G179_S_0086CD00* s)
{
    G179_S_0086CD00* t = s;
    unsigned flags;
    if (t->f20)
    {
        void* p1;
        unsigned long b1;
        G179_Buf_0086CD00* c_2 = t->buf;
        G179_Buf_0086CD00* c_896 = *(G179_Buf_0086CD00* volatile*)&c_2;
        c_896->Lock(0, t->f30 * 2, &p1, &b1, 0, 0, 0);
        flags = 1;
        G179_Buf_0086CD00* c_24 = c_2;
        t->f34 = t->f30;
        c_24->Unlock(p1, b1, 0, 0);
    }
    else
    {
        flags = 2;
    }
    if (t->f24)
    {
        flags |= 1;
    }
    if (t->buf->Play(0, 0, flags))
    {
        FUN_0086CD90(t);
        return -1;
    }
    return 0;
}
#pragma code_seg()
