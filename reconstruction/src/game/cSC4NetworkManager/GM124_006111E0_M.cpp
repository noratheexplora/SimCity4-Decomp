struct G124St_006111E0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6();
    virtual void M1C(int x);
    virtual void a8();
    virtual void M24(unsigned n);
    virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16();
    virtual void a17();
    virtual bool M48();
};
void __cdecl G124W_005D99A0(G124St_006111E0 *s, int v);
struct G124_006111E0 {
    char pad[0x1c];
    int *begin; int *end;
    bool Write(G124St_006111E0 *s);
};
#pragma code_seg(".text$006111E0")
bool G124_006111E0::Write(G124St_006111E0 *s)
{
    s->M1C(1);
    s->M24(end - begin);
    for (int *p = begin, *e = end; p != e; p++)
        G124W_005D99A0(s, *p);
    return !s->M48();
}
#pragma code_seg()
