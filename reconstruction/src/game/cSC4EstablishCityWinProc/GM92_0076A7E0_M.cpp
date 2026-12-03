struct G92S_0076A7E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual int V60();  };
struct G92O_0076A7E0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void *V0c();  };
extern G92S_0076A7E0 *DAT_00b43cec;
void __cdecl G92A_0076A7E0(void *, void *);
void __cdecl G92B_0076A7E0(void *, int, int, int);
struct G92X_0076A7E0 { char p[0x18]; int f18; G92O_0076A7E0 *o; void Tail_0076A530(); void Init(); };
#pragma code_seg(".text$0076A7E0")
void G92X_0076A7E0::Init()
{
    f18 = DAT_00b43cec->V60();
    G92O_0076A7E0 *q = o;
    G92A_0076A7E0(q->V0c(), q->V0c());
    G92B_0076A7E0(o->V0c(), 0x2ab6c373, 3, f18 + 0x2ab6c373);
    Tail_0076A530();
}
#pragma code_seg()
