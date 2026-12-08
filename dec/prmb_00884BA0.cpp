// NM 00884BA0 DirectDraw device-lost/restore handler (TestCooperativeLevel path); draft, control flow complete
typedef unsigned int uint32_t;
struct d17Unk { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; };
struct d17Svc { virtual int s0() = 0; virtual int s1() = 0; virtual int s2() = 0; virtual int s3() = 0; virtual int s4() = 0; virtual int Get(uint32_t, uint32_t, void *) = 0; /* 0x14 */ };
struct d17Rc { virtual int s0() = 0; virtual int s1() = 0; virtual int A() = 0; virtual int R() = 0; virtual int s4() = 0; virtual void SetId(uint32_t) = 0; /* 0x14 */ };
struct d17DD {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void s9() = 0;
	virtual void s10() = 0;
	virtual void s11() = 0;
	virtual void s12() = 0;
	virtual void s13() = 0;
	virtual void s14() = 0;
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void s19() = 0;
	virtual void s20() = 0;
	virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void s23() = 0;
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual int TestCoop() = 0;  // 0x68
};
struct d17Sf {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void *G14() = 0;  // 0x14
	virtual void *G18() = 0;  // 0x18
	virtual void *G1c() = 0;  // 0x1c
	virtual int Fn20() = 0;  // 0x20
	virtual void Fn24() = 0;  // 0x24
	virtual void Fn28(int) = 0;  // 0x28
};
struct d17Gen : d17Unk { virtual void s3()=0; virtual void s4()=0; virtual void s5()=0; virtual void s6()=0; virtual void s7()=0; virtual void s8()=0; virtual void Get24(void *)=0; };
struct d17Dev2;
void __fastcall d17Ref_ctor(void *);        // 0x4496C0
void __fastcall d17Ref_dtor(void *);        // 0x4495C0
void __fastcall d17Fn72a0(void *);          // 0x8872A0
void __fastcall d17Fn7260(void *);          // 0x887260
void __fastcall d17Fn71c0(void *);          // 0x8871C0
void __fastcall d17Fn6ef0(void *, void *);  // 0x886EF0 (ecx=slot, 1 stack arg)
void d17Fn9260(void *, int, void *);        // 0x889260
void __fastcall d17Fn8ac40(void *, void *); // 0x88AC40
void __fastcall d17Fna400(void *);          // 0x88A400
void __fastcall d17Fn9b60(void *);          // 0x889B60
void *d17Fnb440();                          // 0x88B440
int __fastcall d17Fn9de0(void *);           // 0x889DE0
d17Svc *d17GetSvc();                        // 0x8793EC
void *d17New(unsigned);                     // 0x9133DA
d17Rc *__fastcall d17Rc_ctor(void *);       // 0x9134D6
void __fastcall d17Assign(void *, void *);  // 0x5447B0
struct d17Dev2 {
	char pad0[0xc]; void *p0c; char *p10; char pad14[0x110 - 0x14]; int f110; char pad114[0x210 - 0x114]; d17DD *dd; int f214; d17Unk *s218; d17Unk *s21c; d17Unk *s220; d17Unk *s224;
	char pad228[0x24c - 0x228]; d17Sf *surf; char pad250[0x255 - 0x250]; char b255;
	void Restore();
};
template <class T> inline void d17Set(T *&slot, T *v) { T *old = slot; if (v != old) { if (v) v->A(); slot = v; if (old) old->R(); } }
#pragma code_seg(".text$00884BA0")
void d17Dev2::Restore()
{
    d17Unk *u = 0;
    char *base = (char *)this - 0xc;
    int hr = dd->TestCoop();
    if (hr >= 0)
    {
        if (b255)
        {
            if (surf->Fn20() >= 0)
            {
                b255 = 0;
                d17Fn6ef0(&s218, surf->G14());
                d17Fn6ef0(&s224, surf->G1c());
                d17Sf * c_321 = surf;
                d17Fn6ef0(&s21c, c_321->G18());
                d17Unk *a = s218;
                if (s220)
                {
                    d17Unk *o = s220;
                    s220 = 0;
                    o->R();
                }
                ((d17Gen *)a)->Get24(&s220);
                d17Fn72a0(base);
                if (!*(int *)(p10 + 0x10))
                {
                    d17Fn9260(base, f214, s218);
                }
                d17Fn8ac40(p0c, s218);
                u = 0;
                d17Svc *sv = d17GetSvc();
                if (sv)
                {
                    sv->Get(0x4fa845b, 0x652294c7, &u);
                }
                if (u != 0)
                {
                    void *m = d17New(0x2c);
                    d17Rc *rc = m ? d17Rc_ctor(m) : 0;
                    if (rc)
                    {
                        rc->A();
                    }
                    rc->SetId(0x8acaa95f);
                    u->Q(0, rc);
                    void *m2 = d17New(0x2c);
                    d17Assign(&u, m2 ? d17Rc_ctor(m2) : 0);
                    rc->SetId(0x6acb92a9);
                    d17Rc * c_100 = rc;
                    u->Q(0, c_100);
                    c_100->R();
                }
                d17Ref_dtor(&u);
                return;
            }
            else
            {
                d17Fn7260(base);
                surf->Fn24();
                return;
            }
        }
        else
        {
            int r = d17Fn9de0(p10);
            if (r < 0)
            {
                f110 = r != (int)0x887601c2;
            }
            char * c_43 = *(char * volatile*)&base;
            d17Fn7260(c_43);
            surf->Fn28(0);
            if (!*(int *)(p10 + 0x10))
            {
                d17Fn9260(c_43, f214, s218);
            }
            d17Fn71c0(c_43);
            return;
        }
    }
    if (b255)
    {
        return;
    }
    b255 = 1;
    u = 0;
    d17Svc *sv = d17GetSvc();
    if (sv)
    {
        sv->Get(0x4fa845b, 0x652294c7, &u);
    }
    if (u)
    {
        void *m = d17New(0x2c);
        d17Rc *rc = m ? d17Rc_ctor(m) : 0;
        if (rc)
        {
            rc->A();
        }
        rc->SetId(0xaacb92a3);
        u->Q(0, rc);
        rc->R();
    }
    d17Fna400(p0c);
    d17Fn9b60(p10);
    d17Unk *n = (d17Unk *)d17Fnb440();
    d17Set(s218, n);
    if (s224)
    {
        d17Unk *o;
        o = s224;
        s224 = 0;
        o->R();
    }
    if (s21c)
    {
        d17Unk *o = s21c;
        s21c = 0;
        o->R();
    }
    if (s220)
    {
        d17Unk *o = s220;
        s220 = 0;
        o->R();
    }
    surf->Fn24();
    d17Ref_dtor(&u);
}
#pragma code_seg()
