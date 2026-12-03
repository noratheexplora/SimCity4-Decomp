typedef unsigned u32;
struct Sa79_005B74C0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual int Create(u32 clsid, u32 iid, void *out); };
Sa79_005B74C0 *__cdecl GetSrv79_008793EC();
struct Lk79_005B74C0 { void Cleanup(); };
struct Ld79_005B74C0 { virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual bool Load(int a, Lk79_005B74C0 **out); };
struct Ho79_005B74C0 { Ld79_005B74C0 *p; ~Ho79_005B74C0(); };
struct Ps79_005B74C0 { char pad[0x68]; int f68; Lk79_005B74C0 *f6c; void SetTex(int a); };
#pragma code_seg(".text$005B74C0")
void Ps79_005B74C0::SetTex(int a)
{
    f68 = 0;
    Ho79_005B74C0 h;
    h.p = 0;
    Sa79_005B74C0 *s = GetSrv79_008793EC();
    if (s != 0)
    {
        s->Create(0x1ac0e11a, 0xfac0e219, &h);
    }
    Ld79_005B74C0 *t;
    Ld79_005B74C0 * c_226 = *(Ld79_005B74C0 * volatile*)&h.p;
    if ((t = c_226) != 0)
    {
        Lk79_005B74C0 **pp = &f6c;
        Lk79_005B74C0 *old = f6c;
        if (old)
        {
            *pp = 0;
            old->Cleanup();
        }
        Ld79_005B74C0 * c_227 = t;
        if (c_227->Load(a, pp))
        {
            f68 = **(int **)f6c;
        }
    }
}
#pragma code_seg()
