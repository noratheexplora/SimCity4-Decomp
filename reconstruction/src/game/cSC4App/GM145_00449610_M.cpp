struct G145R_00449610 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G145S_00449610 {
    G145R_00449610 *p;
    G145S_00449610 &Assign(G145R_00449610 *o);
};
#pragma code_seg(".text$00449610")
G145S_00449610 &G145S_00449610::Assign(G145R_00449610 *o)
{
    if (o) o->AddRef();
    if (p) {
        try { p->Release(); } catch (...) {}
    }
    p = o;
    return *this;
}
#pragma code_seg()
