// flags: vc6 /Og /Oi /Ot /Oy /Ob1 /Gs /GF /MT /Zl
struct Buf86E_0086E8E0 { char mData[0xa8];
    void* operator new(unsigned int n);
    Buf86E_0086E8E0();
    void Init(void* data, int bytes, int count);
};
struct Src86E_0086E8E0 { void* data; int a4, a8; int count; char pad[0x24 - 0x10]; void (*onDone)(Src86E_0086E8E0*); };
struct Obj86E_0086E8E0 {
    void (*fn0)(Obj86E_0086E8E0*); void (*fn1)(Obj86E_0086E8E0*);
    char pad[0x1c - 8];
    Buf86E_0086E8E0* buf; void* data; int count; int pos;
};
void Fn_0086e840_0086E8E0(Obj86E_0086E8E0*);
void Fn_0086e8c0_0086E8E0(Obj86E_0086E8E0*);
void Fn_0086e8b0_0086E8E0(Src86E_0086E8E0*);
#pragma code_seg(".text$0086E8E0")
void Fn_0086e8e0_0086E8E0(Obj86E_0086E8E0* o, Src86E_0086E8E0* s)
{
    o->fn0 = Fn_0086e840_0086E8E0;
    o->fn1 = Fn_0086e8c0_0086E8E0;
    o->data = s->data;
    o->count = s->count;
    o->pos = 0;
    o->buf = new Buf86E_0086E8E0;
    s->onDone = Fn_0086e8b0_0086E8E0;
    o->buf->Init(o->data, o->count * 4, o->count);
}
#pragma code_seg()
// submitted: v1-a; model opus
