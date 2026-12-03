struct G94U_0058DF10 { virtual int QI(unsigned, void **); virtual void v1(); virtual void Release(); };
struct G94R_0058DF10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual bool Remove(G94U_0058DF10 *); };
#pragma code_seg(".text$0058DF10")
bool F0058DF10(G94U_0058DF10 *a, G94R_0058DF10 *r)
{
    if (r && a) {
        G94U_0058DF10 *t = 0;
        a->QI(1, (void**)&t);
        bool ok = r->Remove(t);
        if (t) t->Release();
        return ok;
    }
    return false;
}
#pragma code_seg()
