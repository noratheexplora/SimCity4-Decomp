struct G155Q_004FC710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Test(unsigned id); };
struct G155O_004FC710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G155Q_004FC710 *Get(); };
struct G155M_004FC710 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned Type(); virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual G155O_004FC710 *Obj(); };
struct G155P_004FC710 { void FB8D0(G155O_004FC710 *o); void FBFE0(G155O_004FC710 *o); };
struct G155_004FC710 {
    bool F6970(G155M_004FC710 *m);
    bool DoMessage(G155M_004FC710 *m);
};
#pragma code_seg(".text$004FC710")
bool G155_004FC710::DoMessage(G155M_004FC710 *m)
{
    bool handled = false;
    unsigned t = m->Type();
    switch (t) {
    case 0x99ef1142: {
        G155O_004FC710 *o = m->Obj();
        if (!o->Get()->Test(0x29244db))
            ((G155P_004FC710 *)((char *)this - 0xc))->FBFE0(o);
        handled = true;
        break; }
    case 0x99ef1143: {
        G155O_004FC710 *o = m->Obj();
        if (!o->Get()->Test(0x29244db))
            ((G155P_004FC710 *)((char *)this - 0xc))->FB8D0(o);
        break; }
    }
    if (F6970(m) || handled) return true;
    return false;
}
#pragma code_seg()
