struct G117E_S_0082CFF0 { int a, b, c, d; };
struct G117E_True_0082CFF0 {};
struct G117E_Vec_0082CFF0 { int pad; G117E_S_0082CFF0 *fin, *eos;
    void Ins00638c60_0082CFF0(G117E_S_0082CFF0 *pos, const G117E_S_0082CFF0 &x, const G117E_True_0082CFF0 &t, unsigned n, bool atend);
    void PushBack(const G117E_S_0082CFF0 &x);
};
inline void G117E_Vec_0082CFF0::PushBack(const G117E_S_0082CFF0 &x)
{
    if (fin != eos) {
        if (fin) *fin = x;
        ++fin;
    } else {
        G117E_True_0082CFF0 t;
        Ins00638c60_0082CFF0(fin, x, t, 1, true);
    }
}
struct G117E_Ctx_0082CFF0 {
    char pad0[0x44];
    G117E_S_0082CFF0 cur;
    char pad1[0x88 - 0x54];
    G117E_Vec_0082CFF0 vec;
    void Push();
};
#pragma code_seg(".text$0082CFF0")
void G117E_Ctx_0082CFF0::Push()
{
    vec.PushBack(cur);
}
#pragma code_seg()

// submitted: wave1-d; model claude-opus-5-5
