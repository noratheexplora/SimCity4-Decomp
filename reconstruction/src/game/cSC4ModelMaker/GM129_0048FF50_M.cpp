struct G129_O_0048FF50 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G129_S_0048FF50 { virtual bool QI(unsigned id, G129_O_0048FF50** pp); };
#pragma code_seg(".text$0048FF50")
G129_O_0048FF50** G129_F_0048FF50(G129_O_0048FF50** out, G129_S_0048FF50* src, unsigned id)
{
    G129_O_0048FF50* p = 0;
    src->QI(id, &p);
    *out = p;
    if (p) {
        p->AddRef();
        if (p) p->Release();
    }
    return out;
}
#pragma code_seg()
