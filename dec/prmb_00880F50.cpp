// NM 00880F50 script-binding thunk: reads 3 args from the context object, dispatches on value type (two switches); draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned short uint16_t;
struct d17Obj {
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
	virtual bool Chk30(void *) = 0;  // 0x30
	virtual void s13() = 0;
	virtual int Get38() = 0;  // 0x38
	virtual void s15() = 0;
	virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void s18() = 0;
	virtual void F4c(int) = 0;  // 0x4c
	virtual void s20() = 0;
	virtual void S54(int,int) = 0;  // 0x54
	virtual void s22() = 0;
	virtual int Mode5c(int) = 0;  // 0x5c
	virtual void s24() = 0;
	virtual void s25() = 0;
	virtual void s26() = 0;
	virtual void s27() = 0;
	virtual void s28() = 0;
	virtual void s29() = 0;
	virtual void s30() = 0;
	virtual void s31() = 0;
	virtual void s32() = 0;
	virtual void s33() = 0;
	virtual void s34() = 0;
	virtual void s35() = 0;
	virtual void s36() = 0;
	virtual void s37() = 0;
	virtual void s38() = 0;
	virtual void s39() = 0;
	virtual void s40() = 0;
	virtual double A4(int) = 0;  // 0xa4
	virtual int A8(int) = 0;  // 0xa8
	virtual void *Ac(int) = 0;  // 0xac
	virtual void s44() = 0;
	virtual void s45() = 0;
	virtual void *Get_b8(void *) = 0;  // 0xb8
	virtual void s47() = 0;
	virtual void C0() = 0;  // 0xc0
	virtual void C4(double) = 0;  // 0xc4
	virtual void s50() = 0;
	virtual void Cc(void *) = 0;  // 0xcc
	virtual void s52() = 0;
	virtual void D4(void *) = 0;  // 0xd4
	virtual void D8(void *) = 0;  // 0xd8
	virtual void s55() = 0;
	virtual void s56() = 0;
	virtual void s57() = 0;
	virtual void E8(int) = 0;  // 0xe8
	virtual void s59() = 0;
	virtual void s60() = 0;
	virtual void s61() = 0;
	virtual void s62() = 0;
	virtual void s63() = 0;
	virtual void s64() = 0;
	virtual void s65() = 0;
	virtual void s66() = 0;
	virtual void s67() = 0;
	virtual void s68() = 0;
	virtual void s69() = 0;
	virtual void s70() = 0;
	virtual void s71() = 0;
	virtual void s72() = 0;
	virtual void s73() = 0;
	virtual void s74() = 0;
	virtual void s75() = 0;
	virtual void s76() = 0;
	virtual void s77() = 0;
	virtual void s78() = 0;
	virtual void s79() = 0;
	virtual void s80() = 0;
	virtual void s81() = 0;
	virtual void *Arg148(int) = 0;  // 0x148
};
struct d17Tgt {
	virtual void s0() = 0; virtual void s1() = 0; virtual void s2() = 0;
	virtual void s3() = 0;
	virtual void s4() = 0;
	virtual void s5() = 0;
	virtual void s6() = 0;
	virtual void s7() = 0;
	virtual void s8() = 0;
	virtual void *T24(void *) = 0;  // 0x24
	virtual int T28(void *) = 0;  // 0x28
	virtual void s11() = 0;
	virtual bool T30(void *) = 0;  // 0x30
	virtual bool T34(void *) = 0;  // 0x34
	virtual void s14() = 0;
	virtual void T3c(void *, void *, bool) = 0;  // 0x3c
};
struct d17Str { void *vt; char *p; int a, b; };
struct d17Var {
	void *x; int y; void *z; uint16_t type_pad[2];
	void D9166d4();            // 0x9166D4
	void Set9166cf(void *);    // 0x9166CF
	void SetInt(int);          // 0x916657
	void Set63f(int);          // 0x91663F
	void SetDbl(double);       // 0x9166AA
	void *Str(void);           // 0x91559F
	double Dbl(void);          // 0x915694
	int Int(void);             // 0x9157A3
	void Free(void);           // 0x915EB5
};
void *d17StrCtor(void *buf, void *s);          // 0x408480 (thiscall on temp)
void d17StrDtor(void *);                       // 0x414250
void *d17New(unsigned);                        // 0x90CF54
void d17Free(void *);                          // 0x90CF63
long d17Conv(void *, void *);                  // 0x917ADB
void *d17Cstr(void *);                         // 0x9D7E63
extern double d17Zero;                         // 0xA80990
extern int d17Const;                           // 0xB12270
struct d17Sub { virtual void a() = 0; };
#pragma code_seg(".text$00880F50")
bool __cdecl d17Thunk(char *ctx)
{
    d17Obj *o = *(d17Obj **)(ctx - 4);
    d17Tgt *t = (d17Tgt *)o->Get_b8(o->Arg148(1));
    void *k = o->Get_b8(o->Arg148(2));
    d17Var val;
    (val.x) = o->Get_b8(o->Arg148(3));
    if (t->T30(k))
    {
        bool b = o->Get38() > 0;
        val.D9166d4();
        if (b)
        {
            switch (o->Mode5c(1))
            {
                case 0:
                val.Set63f(0);
                break;
                case 1:
                val.SetInt(o->A8(1));
                break;
                case 3:
                val.SetDbl(o->A4(1));
                case 4:
                break;
                {
                    char tmp[8];
                    void * a_30 = o->Ac(1);
                    val.Set9166cf(d17StrCtor(tmp, a_30));
                    d17StrDtor(tmp);
                    break;
                }
                case 5:
                {
                    void *r = 0;
                    o->Cc((void *)d17Const);
                    o->E8(1);
                    void *g = o->Get_b8((void *)-1);
                    if (g)
                    {
                        if (t->T30(g) && t->T34(g))
                        {
                            r = (void *)(int)t->T28(g);
                        }
                    }
                    int a_200 = (int)r;
                    val.Set63f(a_200);
                    o->F4c(1);
                    break;
                }
                default:
                val.SetDbl(d17Zero);
                break;
            }
        }
        t->T3c(k, &val, b);
        if (!b)
        {
            uint32_t ty = val.type_pad[1];
            d17Str s;
            void **v = (void **)d17New(8);
            void ** c_201 = *(void ** volatile*)&v;
            ((char *)c_201)[0] = 0;
            s.vt = 0;
            switch (ty)
            {
                case 1:
                o->D4(val.Str());
                break;
                case 16:
                case 15:
                o->Cc(d17Cstr(&s));
                {
                    void *r = t->T24(val.Str());
                    if (r)
                    {
                        d17Obj *sub = (d17Obj *)((char *)o + 8);
                        sub->D8(r);
                        sub->E8(-10000);
                        sub->S54(1, 1);
                    }
                    else
                    {
                        o->C0();
                    }
                    break;
                }
                default:
                break;
                if (ty < 2 || ty > 14)
                {
                    d17Conv(&val, &s);
                    o->Cc(d17Cstr(&s));
                }
                else
                {
                    o->C4(val.Dbl());
                }
                break;
            }
            d17Free(c_201);
            val.Free();
        }
    }
    return true;
}
#pragma code_seg()
