//@@block 0046C3C0
struct G221Unk_0046C3C0 { virtual void d0(); virtual void d1(); virtual void Rel(); };
struct G221Sp_0046C3C0 { G221Unk_0046C3C0* p; G221Sp_0046C3C0() : p(0) {} ~G221Sp_0046C3C0() { if (p) p->Rel(); } G221Sp_0046C3C0** Addr_004f20a0(); };
struct G221R_0046C3C0 { int l, t, r, b; };
struct G221RI_0046C3C0 { int l, t, r, b; unsigned char c;  };
struct G221Sp_0046C3C0;
struct G221W_0046C3C0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual const G221R_0046C3C0* Rect(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual void d64(); virtual void d65(); virtual void d66(); virtual void d67(); virtual void d68(); virtual void d69(); virtual void d70(); virtual bool B11c(); virtual void d72(); virtual void d73(); virtual void d74(); virtual void d75(); virtual void d76(); virtual void d77(); virtual void d78(); virtual void d79(); virtual void d80(); virtual void d81(); virtual void d82(); virtual void d83(); virtual void d84(); virtual void d85(); virtual void d86(); virtual void d87(); virtual void d88(); virtual void d89(); virtual void d90(); virtual void d91(); virtual void d92(); virtual void d93(); virtual void d94(); virtual void d95(); virtual void d96(); virtual void d97(); virtual void d98(); virtual void d99(); virtual void d100(); virtual void d101(); virtual void d102(); virtual void d103(); virtual void d104(); virtual void d105(); virtual void d106(); virtual void d107(); virtual void d108(); virtual void d109(); virtual void d110(); virtual void d111(); virtual void d112(); virtual bool Q(unsigned id, G221Sp_0046C3C0** out); };
struct G221List_0046C3C0 { unsigned Push_0046c250(const G221RI_0046C3C0* r); };
struct G221Ctx_0046C3C0 { char pad[0x9c]; G221List_0046C3C0 list; };
struct G221_0046C3C0 { static bool __cdecl Enum(G221W_0046C3C0* w1, unsigned id, G221W_0046C3C0* w3, G221Ctx_0046C3C0* ctx); };
#pragma code_seg(".text$0046C3C0")
bool __cdecl G221_0046C3C0::Enum(G221W_0046C3C0* w1, unsigned id, G221W_0046C3C0* w3, G221Ctx_0046C3C0* ctx)
{
    G221RI_0046C3C0 ri;
    G221R_0046C3C0 b;
    G221Sp_0046C3C0 sp;
    if (w3 && w3->B11c())
    {
        G221R_0046C3C0 a = *w3->Rect();
        ri.l = a.l; ri.t = a.t; ri.r = a.r; ri.b = a.b; ri.c = 0xff;
        b = *w1->Rect();
        if ((a.r - a.l < b.r - b.l || a.b - a.t < b.b - b.t) &&
            id != 0xaa32bce6 && id != 0xea8cad14 && id != 0x4c30e4fa)
        {
            if (!w3->Q(0xe6e998fe, sp.Addr_004f20a0()))
                ctx->list.Push_0046c250(&ri);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave8-c; model claude-opus-5-5
// fixes-bug: best draft pushes an uninitialised second rect (ri_s1) instead of the window rect with flag 0xff, and uses volatile
// improves: 0046C3C0
