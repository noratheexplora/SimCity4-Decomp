struct G16Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
G16Sa *__cdecl F008793EC();
struct G16WinPtr { void *p; G16WinPtr(); };
#pragma code_seg(".text$007B2480")
G16WinPtr::G16WinPtr()
{
    p = 0;
    G16Sa *s = F008793EC();
    if (s)
        s->Create(0xc2c2eb0f, 0x22c2eb1f, &p);
}
#pragma code_seg()
