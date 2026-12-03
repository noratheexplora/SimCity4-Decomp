struct G112_Vol_0057FE50 {
    G112_Vol_0057FE50 *Ctor_0057faf0();
    virtual void v0();
    virtual void AddRef();
};
struct G112_Pri_0057FE50 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7();
    virtual void Add(G112_Vol_0057FE50 *p);
};
void *__cdecl GlobalHeapAlloc_005e55e0(int n);
struct G112_0057FE50 {
    bool Create(void **out);
};
#pragma code_seg(".text$0057FE50")
bool G112_0057FE50::Create(void **out)
{
    void *m = GlobalHeapAlloc_005e55e0(0x54);
    if (m) {
        G112_Vol_0057FE50 *v = ((G112_Vol_0057FE50 *)m)->Ctor_0057faf0();
        if (v) {
            v->AddRef();
            ((G112_Pri_0057FE50 *)((char *)this - 0x1c))->Add(v);
            *out = (char *)v + 4;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
