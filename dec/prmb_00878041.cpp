// flags: o1
// NM 00878041 sound: look up a named resource (string temp, service query 0x3afd825f) and load it into the stream; draft, control flow complete
typedef unsigned int uint32_t; typedef unsigned char uint8_t;
struct d17Str { void *vt; char *p; int a, b; };
struct d17Tmp { char b[0x64]; };
void __fastcall d17Tmp_ctor(d17Tmp *, void *);      // 0x91C2C5
void *__fastcall d17Tmp_get(d17Tmp *, int, int);    // 0x91C31F
void __fastcall d17Tmp_dtor(d17Tmp *);              // 0x43AF80
void __fastcall d17Str_ctor(d17Str *, void *);      // 0x408BE0
void __fastcall d17Str_a(d17Str *);                 // 0x90EB8E
void d17StrFree(void *);                            // 0x90CF63
struct d17Unk { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; };
struct d17Svc { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; virtual int Find(uint32_t cls, uint32_t iid, void *out) = 0; };
struct d17Res : d17Unk { virtual int s3() = 0; virtual int s4() = 0; virtual int s5() = 0; virtual int s6() = 0; virtual bool Test(void *k) = 0; virtual int s8() = 0; virtual int s9() = 0; virtual int s10() = 0; virtual int s11() = 0; virtual int s12() = 0; virtual void Prep() = 0; };
struct d17Cat { virtual int Q(uint32_t, void *) = 0; virtual int A() = 0; virtual int R() = 0; virtual int s3() = 0; virtual int s4() = 0; virtual int s5() = 0; virtual int s6() = 0; virtual int s7() = 0; virtual int s8() = 0; virtual int s9() = 0; virtual int s10() = 0; virtual int s11() = 0; virtual int s12() = 0; virtual int s13() = 0; virtual int s14() = 0; virtual int s15() = 0; virtual bool Look(d17Str *, void *out) = 0; /* 0x60 */ };
d17Svc *d17GetSvc();                                // 0x90DDF1
void __fastcall d17Bind(void *, void *);            // 0x969FEA
struct d17Snd {
	char pad[0x18]; char src[0x1c]; char strobj[0xd0 - 0x34]; d17Cat *cat;
	bool Lookup();
};
#pragma code_seg(".text$00878041")
bool d17Snd::Lookup()
{
    d17Tmp t;
    d17Tmp_ctor(&t, strobj);
    d17Str s;
    d17Str_ctor(&s, d17Tmp_get(&t, 0, -1));
    d17Str_a(&s);
    bool ok = false;
    void *key;
    if (!cat || cat->Look(&s, &key))
    {
        d17Unk *u = 0;
        d17Svc *sv = d17GetSvc();
        if (u)
        {
            u = 0;
        }
        sv->Find(0, 0x3afd825f, &u);
        if (u)
        {
            d17Res *r = (d17Res *)u;
            void * a_3 = *(void **)(strobj + 4);
            if (r->Test(a_3))
            {
                d17Res * c_303 = *(d17Res * volatile*)&r;
                c_303->Prep();
                d17Unk *o = (d17Unk *)u;
                d17Bind(src, &o);
                if (o)
                {
                    o->R();
                }
                d17StrFree(s.p);
                ok = true;
            }
            else
            {
                u->R();
            }
        }
    }
    d17Tmp_dtor(&t);
    return ok;
    d17StrFree(s.p);
}
#pragma code_seg()
