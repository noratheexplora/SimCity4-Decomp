
template <class T> struct W_prmw_0080EA90 { T v; W_prmw_0080EA90() {} W_prmw_0080EA90(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0080EA90 &operator=(T x) { v = x; return *this; } };
struct G168_R_0080EA90_0080EA90 { virtual void v0_0080EA90(); virtual void AddRef(); virtual void Release(); };
struct G168_T_0080EA90_0080EA90 { virtual void v0_0080EA90(); virtual void v1_0080EA90(); virtual void v2_0080EA90(); virtual void v3(); virtual void v4(); virtual void v5_0080EA90(); virtual void v6_0080EA90(); virtual void v7_0080EA90(); virtual void v8_0080EA90(); virtual void v9_0080EA90(); virtual void v10_0080EA90(); virtual void v11_0080EA90(); virtual void v12_0080EA90(); virtual void v13_0080EA90(); virtual void v14_0080EA90(); virtual long long Get(); };
struct G168_Bud_0080EA90_0080EA90 { virtual void v0_0080EA90(); virtual void v1_0080EA90(); virtual void v2_0080EA90(); virtual void v3(); virtual void v4(); virtual void v5_0080EA90(); virtual void v6_0080EA90(); virtual void v7_0080EA90(); virtual void v8_0080EA90(); virtual void v9_0080EA90(); virtual void v10_0080EA90(); virtual void v11_0080EA90(); virtual void v12_0080EA90(); virtual void v13_0080EA90(); virtual void v14_0080EA90(); virtual void v15_0080EA90(); virtual void v16_0080EA90(); virtual void v17_0080EA90(); virtual void v18_0080EA90(); virtual void v19_0080EA90(); virtual void v20_0080EA90(); virtual void v21_0080EA90(); virtual void v22_0080EA90(); virtual void v23_0080EA90(); virtual void v24_0080EA90(); virtual void v25_0080EA90(); virtual void v26_0080EA90(); virtual void v27_0080EA90(); virtual G168_T_0080EA90_0080EA90 *Q(unsigned id); };
extern const float DAT_00a81054_0080EA90;
extern G168_Bud_0080EA90_0080EA90 *DAT_00b43d64_0080EA90;
struct RP_0080EA90 { G168_R_0080EA90_0080EA90 *mp;
  RP_0080EA90 &operator=(G168_R_0080EA90_0080EA90 *p) { G168_R_0080EA90_0080EA90 *old = mp; if (p != old) { if (p) p->AddRef(); mp = p; if (old) old->Release(); } return *this; }
  operator G168_R_0080EA90_0080EA90 *() const { return mp; } };
struct G168_S_0080EA90_0080EA90 {
    char pad[0x7f];
    long long base;
    W_prmw_0080EA90<float> rate;
    char pad2[0xa0 - 0x8c];
    union { G168_R_0080EA90_0080EA90 *svc; RP_0080EA90 rsvc; };
    void Set(G168_R_0080EA90_0080EA90 *p) {
        G168_R_0080EA90_0080EA90 *old = svc;
        if (p != old) {
            if (p) p->AddRef();
            svc = p;
            if (old) old->Release();
        }
    }
    bool Has_0080EA90() const { return svc != 0; }
    long long F();
};
#pragma code_seg(".text$0080EA90")
long long G168_S_0080EA90_0080EA90::F()
{
    if (!rsvc)
        rsvc = (G168_R_0080EA90_0080EA90 *)DAT_00b43d64_0080EA90;
    G168_T_0080EA90_0080EA90 *t = rsvc ? DAT_00b43d64_0080EA90->Q(0x8a416368) : 0;
    return (long long)(t ? t->Get() * rate : DAT_00a81054_0080EA90) + base;
}
#pragma code_seg()
