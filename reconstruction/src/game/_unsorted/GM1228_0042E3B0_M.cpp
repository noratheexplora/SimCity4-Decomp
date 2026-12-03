//@@block 0042E3B0
// d26 draft batch: 0x42E3B0-0x4302E0
typedef unsigned int uint32_t;
void *__cdecl d26New_5E55E0(unsigned int n);   // 0x5E55E0
struct d26Rf { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26Rc2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void Dtor10(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void Fn34(int a); int pad[3]; int rc; int Rel_42E410(); };
struct d26Slot { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int Id(); };
struct d26Sh { char pad[0x14]; d26Slot *slots[5]; d26Slot *Find_42EB60(int id); };
struct d26Sa { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(uint32_t clsid, uint32_t iid, void *out); };
d26Sa *__cdecl d26GetSrv_8793EC();   // 0x8793EC
struct d26Hd { void *p; d26Hd *Ctor_4302E0(); };
void *__cdecl d26Ctor_42FA70(void *p);    // 0x42FA70
void __cdecl d26Elem_42FB40(void *p);     // 0x42FB40

#pragma code_seg(".text$0042E3B0")
d26Rf **d26BCopy_42E3B0(d26Rf **first, d26Rf **last, d26Rf **dst)
{
    int n = last - first;
    d26Rf **p = last;
    if (n > 0)
    {
        last = (d26Rf **)n;
        do
        {
            p--;
            dst--;
            if (p != dst)
            {
                d26Rf *a = *p;
                d26Rf *b = *dst;
                d26Rf *c_12 = b;
                if (a != c_12)
                {
                    if (a)
                    {
                        a->AddRef();
                    }
                    *dst = a;
                    if (c_12)
                    {
                        c_12->Release();
                    }
                }
            }
            last = (d26Rf **)((int)last + -1);
        }
        while (last != 0);
        return dst;
    }
    else
    {
        return dst;
    }
}
#pragma code_seg()




