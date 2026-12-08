//@@block 006E08D0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G134R_006E08D0 { int w[8]; };
struct G134A_006E08D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual int S18(int x, G134R_006E08D0 *r); };
struct G134B_006E08D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual bool SCC(int x); };
struct G134C_006E08D0 {
    char pad0[0x74];
    G134B_006E08D0 *f74;
    char pad1[0x40];
    W_prmw<int> fb0;
    bool F(G134A_006E08D0 *a, int *o1, int *o2);
};
#pragma code_seg(".text$006E08D0")
bool G134C_006E08D0::F(G134A_006E08D0 *a, int *o1, int *o2)
{
    {
        G134R_006E08D0 r;
        r.w[7] = 0;
        f74 = *(G134B_006E08D0 * volatile*)&f74;
        if (!f74->SCC(a->S18(fb0, &r)))
        {
            return false;
        }
        if (o2)
        {
            *o2 = r.w[7];
        }
        if (o1)
        {
            *o1 = r.w[4];
        }
    }
    return true;
}
#pragma code_seg()
