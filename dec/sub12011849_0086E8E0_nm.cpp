struct Buf86E { char mData[0xa8];
    void* operator new(unsigned int n);
    Buf86E();
    void Init(void* data, int bytes, int count);
};
struct Src86E { void* data; int a4, a8; int count; char pad[0x24 - 0x10]; void (*onDone)(Src86E*); };
struct Obj86E {
    void (*fn0)(Obj86E*); void (*fn1)(Obj86E*);
    char pad[0x1c - 8];
    Buf86E* buf; void* data; int count; int pos;
};
void Fn_0086e840(Obj86E*);
void Fn_0086e8c0(Obj86E*);
void Fn_0086e8b0(Src86E*);
#pragma code_seg(".text$0086E8E0")
void Fn_0086e8e0(Obj86E* o, Src86E* s)
{
    o->fn0 = Fn_0086e840;
    o->fn1 = Fn_0086e8c0;
    o->data = s->data;
    o->count = s->count;
    o->pos = 0;
    o->buf = new Buf86E;
    s->onDone = Fn_0086e8b0;
    o->buf->Init(o->data, o->count * 4, o->count);
}
#pragma code_seg()
// submitted: wave7-a; model claude-opus-5-5
