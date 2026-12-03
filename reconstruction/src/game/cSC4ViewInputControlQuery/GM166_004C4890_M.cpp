template<int N> struct G166L_Idx_004C4890 {};
template<int N> struct G166L_Fill_004C4890 : G166L_Fill_004C4890<N-1> { virtual void f(G166L_Idx_004C4890<N>) = 0; };
template<> struct G166L_Fill_004C4890<0> {};
struct G166L_Fn_004C4890 { float Eval_005F4250(float x); };
struct G166L_Q_004C4890 : G166L_Fill_004C4890<0x1c/4> { virtual unsigned char Get(int a, int b); };
struct G166L_S_004C4890 : G166L_Fill_004C4890<0x14/4> { virtual G166L_Q_004C4890 *Q(); };
extern G166L_S_004C4890 *DAT_00b43d70;
struct G166L_Obj_004C4890 : G166L_Fill_004C4890<0x78/4> {
    virtual void Range(int k, int *lo, int *hi);
    char pad[0x78];
    G166L_Fn_004C4890 *fn;
    static int Sub(G166L_Obj_004C4890 *o, int a, int b, int *out);
};
#pragma code_seg(".text$004C4890")
int G166L_Obj_004C4890::Sub(G166L_Obj_004C4890 *o, int a, int b, int *out)
{
    int lo, hi;
    o->Range(4, &lo, &hi);
    if (o->fn) {
        int v = (int)o->fn->Eval_005F4250((float)(int)DAT_00b43d70->Q()->Get(a, b));
        if (v < lo) { *out = -v; return 2; }
        if (v >= hi) { *out = v / 2; return 0; }
    }
    *out = 0;
    return 1;
}
#pragma code_seg()
