struct Gs79_005E1710 { virtual void g0(); virtual void g1(); virtual void g2(); virtual void g3(); virtual void g4(); virtual void g5(); virtual void g6(); virtual void g7(); virtual void g8(); virtual void g9(); virtual void Prep(); };
struct Ob79_005E1710 { void Init(int a,int b,int c,int d,int e,int f,int g,int h,int i,int j,int k,float l,int m,int n); };
extern Gs79_005E1710 *DAT_00b43dd0;
extern char DAT_00b230ac;
extern Ob79_005E1710 DAT_00b230b4;
struct Zm79_005E1710 { char p[0x64]; char f64; void Other(int a, int b); void Set(int a, int b, int c); };
#pragma code_seg(".text$005E1710")
void Zm79_005E1710::Set(int a, int b, int c)
{
    f64 = b;
    if (!DAT_00b230ac) {
        DAT_00b230ac = 1;
        if (DAT_00b43dd0) {
            DAT_00b43dd0->Prep();
            DAT_00b230b4.Init(1,1,1,0,0,1,0,3,-1,-1,-1,-1.0f,1,-1);
        }
    }
    Other(a, b);
}
#pragma code_seg()
