template<int N> struct Idx_004C8550 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_004C8550<N>) = 0; };
template<> struct Fill<0> { virtual void f(Idx_004C8550<0>) = 0; };
struct G219S_004C8550_004C8550 : Fill<37> {
    virtual long long V98();
    virtual void w0_004C8550();
    virtual void w1_004C8550();
    virtual void w2_004C8550();
    virtual void w3_004C8550();
    virtual void w4_004C8550();
    virtual int Vb0();
    virtual void x0();
    virtual void x1();
    virtual void x2();
    virtual float Vc0();
};
extern G219S_004C8550_004C8550 *DAT_00b43d9c_004C8550;
bool __cdecl G219a_004C6BF0_004C8550(int a, int b, int v);
struct G219W_004C8550_004C8550 { static bool __cdecl F(int a, int b, bool on); };
struct P2_004C8550 { int x, y; };
bool __cdecl G219b_004C6BF0_004C8550(P2_004C8550 p, int v);
struct G219X_004C8550 { static bool __cdecl F(P2_004C8550 p, bool on); };
inline long long Mul_004C8550(G219S_004C8550_004C8550 *s) { float f = (float)s->V98(); return (long long)(f * s->Vc0()); }
#pragma code_seg(".text$004C8550")
bool __cdecl G219X_004C8550::F(P2_004C8550 p, bool on)
{
    if (on)
    {
        long long v = Mul_004C8550(DAT_00b43d9c_004C8550);
        int n = DAT_00b43d9c_004C8550->Vb0();
        if (n)
            return G219b_004C6BF0_004C8550(p, (int)(v / n));
        return G219b_004C6BF0_004C8550(p, 0);
    }
    return true;
}
#pragma code_seg()
