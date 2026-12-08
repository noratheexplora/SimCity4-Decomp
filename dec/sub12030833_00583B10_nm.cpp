//@@block 00583B10
struct G219O_00583B10 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G219Q_00583B10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Has(unsigned id); };
struct G219S_00583B10 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G219Q_00583B10 *Get(); };
G219O_00583B10 ** __cdecl G219a_0048FF50(G219O_00583B10 **out, G219S_00583B10 *src, unsigned id, int z);
bool __cdecl G219b_005FD390(G219Q_00583B10 *o, unsigned id, bool *r);
struct G219W_00583B10 { static bool __cdecl F(G219S_00583B10 *s); };
__forceinline bool GetBool(G219Q_00583B10 *q, unsigned id) { bool r; return G219b_005FD390(q, id, &r) && r; }
#pragma code_seg(".text$00583B10")
bool __cdecl G219W_00583B10::F(G219S_00583B10 *s)
{
    bool r2;
    G219Q_00583B10 *q = s->Get();
    if (!q || q->Has(0x29244db)) return false;
    if (!(q->Has(0x27812821) || q->Has(0x27812820) || q->Has(0x27812822) || q->Has(0x27812823) || q->Has(0x27812824))) return false;
    bool b;
    {
        G219O_00583B10 *t;
        b = *G219a_0048FF50(&t, s, 0x87dda3a9, 0) != 0;
        if (t) t->Release();
    }
    if (!b && !GetBool(q, 0x8a5e5db8)) return false;
    if (G219b_005FD390(q, 0x29244db, &r2) && r2) return false;
    return true;
}
// submitted: wave17-d; model claude-opus-5-5
// improves: 00583B10
// cleaner: no volatile or param-slot reference casts; real block scopes give the same slots
