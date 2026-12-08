//@@block 005DD180
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc5DD { int x0, y0, x1, y1; };
struct Fm5DD { int a, b; __forceinline Fm5DD(unsigned char x, bool y) : a(x), b(y) {} };
struct Im5DD {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual bool Init(int w, int h, Fm5DD f);
    V1 V1
    virtual bool Lock(int m);
    virtual void Unlock(int m);
    V4
    virtual Rc5DD *GetRect();
    V16 V4 V1
    virtual unsigned *Pixels();
    virtual int Stride();
};
struct Fa5DD { V1 V1 V1 virtual bool Create(Im5DD **p); };
extern "C" Fa5DD *DAT_00b43c9c;
#pragma code_seg(".text$005DD180")
Im5DD *FUN_005dd180(Im5DD **a)
{
    Rc5DD *r = a[0]->GetRect();
    int h = r->y1 - r->y0;
    int w = r->x1 - r->x0;
    Im5DD *p = 0;
    Im5DD ** a_8 = &p;
    unsigned *s1;
    if (!DAT_00b43c9c->Create(a_8))
    {
        return 0;
        if (p)
        {
            p->Release();
        }
    }
    Fm5DD a_131 = Fm5DD(9, 0x20);
    if (!p->Init(w, h, a_131))
    {
        if (p != 0)
        {
            p->Release();
        }
        return 0;
    }
    if (p->Lock(0x8040))
    {
        p->Unlock(0x8040);
        if (a[0]->Lock(0x40))
        {
            a[0]->Unlock(0x40);
            if (a[1]->Lock(0x40))
            {
                if (a[2]->Lock(0x40))
                {
                    if (a[3]->Lock(0x40))
                    {
                        unsigned *d = p->Pixels();
                        unsigned *s0 = a[0]->Pixels();
                        s1 = a[1]->Pixels();
                        unsigned *s2 = a[2]->Pixels();
                        unsigned *s3 = a[3]->Pixels();
                        {
                            int dd = p->Stride();
                            int d0 = a[0]->Stride();
                            int d1 = a[1]->Stride();
                            int d2 = a[2]->Stride();
                            int d3 = a[3]->Stride();
                            for (int y = 0; y < h; y++)
                            {
                                for (int x = 0; x < w; x++)
                                {
                                    unsigned c2 = s2[x];
                                    unsigned c1 = s1[x];
                                    unsigned c0 = s0[x];
                                    unsigned c3 = s3[x];
                                    d[x] = ((((c3 & 0x30303) + (c2 & 0x30303) + (c1 & 0x30303) + (c0 & 0x30303) + 2) & 0xc0c0c)
                                        + (c3 & 0xfcfcfc) + (c2 & 0xfcfcfc) + (c1 & 0xfcfcfc) + (c0 & 0xfcfcfc)) >> 2;
                                }
                                d = (unsigned *)((char *)d + dd);
                                s0 = (unsigned *)((char *)s0 + d0);
                                s1 = (unsigned *)((char *)s1 + d1);
                                s2 = (unsigned *)((char *)s2 + d2);
                                unsigned * c_53 = s3;
                                s3 = (unsigned *)((char *)c_53 + d3);
                            }
                        }
                        a[3]->Unlock(0x40);
                    }
                    a[2]->Unlock(0x40);
                }
                a[1]->Unlock(0x40);
            }
        }
    }
    if (p)
    {
        p->AddRef();
    }
    Im5DD *res = p;
    if (res)
    {
        p->Release();
    }
    else
    {
    }
    return res;
}
#pragma code_seg()
