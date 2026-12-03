struct G230P_I_00513FF0 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G230P_R_00513FF0 {
    G230P_I_00513FF0* p;
    G230P_R_00513FF0& operator=(const G230P_R_00513FF0& r) {
        if (&r != this) {
            G230P_I_00513FF0* o = p;
            G230P_I_00513FF0* n = r.p;
            if (n != o) {
                if (n) n->AddRef();
                p = n;
                if (o) o->Release();
            }
        }
        return *this;
    }
};
struct G230P_X1_00513FF0 { char d[0xc]; G230P_X1_00513FF0& operator=(const G230P_X1_00513FF0&); };
struct G230P_X2_00513FF0 { char d[0xc]; G230P_X2_00513FF0& operator=(const G230P_X2_00513FF0&); };
struct G230P_X3_00513FF0 { char d[0xc]; G230P_X3_00513FF0& operator=(const G230P_X3_00513FF0&); };
struct G230P_X4_00513FF0 { char d[0xc]; G230P_X4_00513FF0& operator=(const G230P_X4_00513FF0&); };
struct G230P_C_00513FF0 {
    G230P_I_00513FF0* a;
    G230P_R_00513FF0 b;
    int f8;
    G230P_X1_00513FF0 x1; G230P_X2_00513FF0 x2; G230P_X3_00513FF0 x3; G230P_X4_00513FF0 x4;
    char f3c;
    G230P_C_00513FF0& Assign_00513FF0(const G230P_C_00513FF0& o);
};
#pragma code_seg(".text$00513FF0")
G230P_C_00513FF0& G230P_C_00513FF0::Assign_00513FF0(const G230P_C_00513FF0& o)
{
    if (&o != this) {
        G230P_I_00513FF0* n = o.a;
        G230P_I_00513FF0* old = a;
        if (n != old) {
            if (n) n->AddRef();
            a = n;
            if (old) old->Release();
        }
    }
    b = o.b;
    f8 = o.f8;
    x1 = o.x1;
    x2 = o.x2;
    x3 = o.x3;
    x4 = o.x4;
    f3c = o.f3c;
    return *this;
}
#pragma code_seg()
