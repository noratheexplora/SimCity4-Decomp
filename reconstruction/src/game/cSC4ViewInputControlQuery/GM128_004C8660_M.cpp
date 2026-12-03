struct G128M_004C8660 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11(); virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17(); virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23(); virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29(); virtual void p30(); virtual void p31(); virtual void p32();  virtual void Q(int id, unsigned *cnt, unsigned *val); };
extern G128M_004C8660 *DAT_00b43da0;
bool __cdecl G128X_004C6CA0(int a, int b, unsigned pct);
struct G128P_004C8660 { int a1; int a2; union { unsigned char flag; unsigned cnt; }; int id; };
#pragma code_seg(".text$004C8660")
bool __cdecl G128F_004C8660(G128P_004C8660 p)
{
    if (p.flag) {
    unsigned val;
    p.cnt = 0;
    val = 0;
    DAT_00b43da0->Q(p.id, &p.cnt, &val);
    unsigned pct = 0;
    if (p.cnt) pct = val * 100 / p.cnt;
    return G128X_004C6CA0(p.a1, p.a2, pct);
    }
    return true;
}
#pragma code_seg()
