template <int N> struct Idx_007A75D0 {};
template <int N> struct Fill_007A75D0 : Fill_007A75D0<N - 1> { virtual void f(Idx_007A75D0<N>) = 0; };
template <> struct Fill_007A75D0<0> {};
#define VS(T_007A75D0, N, R, ARGS) struct T_007A75D0 : Fill_007A75D0<N> { virtual R s ARGS = 0; };
#define FLD(t, o) (*(t *)((char *)this + (o)))
VS(V6, 6, void, (void *, unsigned))
VS(V4, 4, void, ())
VS(V2, 2, void, ())
extern V6 *DAT_00b43ccc;
struct G_007A75D0 {
    bool Base_0099bc31();
    void Sub_007a71a0();
    void Base_0099d2fe();
    bool Shutdown();
};
#define SUB (this ? (void *)((char *)this + 0xdc) : 0)
#pragma code_seg(".text$007A75D0")
bool G_007A75D0::Shutdown()
{
    if (Base_0099bc31()) {
        V6 *svc = DAT_00b43ccc;
        Sub_007a71a0();
        svc->s(SUB, 0xc53d10aa);
        svc->s(SUB, 0x26d31ec2);
        svc->s(SUB, 0x26d31ec1);
        svc->s(SUB, 0xa6b79602);
        svc->s(SUB, 0xa6b79612);
        svc->s(SUB, 0x7699455);
        svc->s(SUB, 0x278e6003);
        svc->s(SUB, 0x678e6e3a);
        svc->s(SUB, 0x89171496);
        void *o = FLD(void *, 0xf0);
        if (o) {
            ((V4 *)o)->s();
            void *o2 = FLD(void *, 0xf0);
            if (o2) {
                FLD(void *, 0xf0) = 0;
                ((V2 *)o2)->s();
            }
        }
        Base_0099d2fe();
    }
    return true;
}
#pragma code_seg()

