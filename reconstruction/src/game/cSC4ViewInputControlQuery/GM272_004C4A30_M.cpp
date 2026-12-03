template<int N> struct G272_Idx_004C4A30 {};
template<int N> struct G272_Fill_004C4A30 : G272_Fill_004C4A30<N-1> { virtual void f(G272_Idx_004C4A30<N>) = 0; };
template<> struct G272_Fill_004C4A30<0> {};
struct G272_Fn_004C4A30 { float Eval_005F4250(float x); };
struct G272_Q_004C4A30 : G272_Fill_004C4A30<0x1c/4> { virtual unsigned char Get(int a, int b); };
struct G272_S_004C4A30 : G272_Fill_004C4A30<0x34/4> { virtual G272_Q_004C4A30 *Q(); };
extern G272_S_004C4A30 *DAT_00b43d70;
struct G272_Obj_004C4A30 : G272_Fill_004C4A30<0x78/4> {
    virtual void Range(int k, int *lo, int *hi);
    char pad[0x7c];
    G272_Fn_004C4A30 *fn;
    static int Sub(G272_Obj_004C4A30 *o, int a, int b, int *out);
};
#pragma code_seg(".text$004C4A30")
int G272_Obj_004C4A30::Sub(G272_Obj_004C4A30 *o, int a, int b, int *out)
{
    int lo, hi;
    o->Range(6, &lo, &hi);
    if (o->fn) {
        unsigned char g = DAT_00b43d70->Q()->Get(a, b); if (!g) g = 0xff;
        int v = (int)o->fn->Eval_005F4250((float)(int)g);
        if (v < lo) { *out = -v; return 2; }
        if (v >= hi) { *out = v / 2; return 0; }
    }
    *out = 0;
    return 1;
}
#pragma code_seg()
