//@@block 00532660
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rc { int a,b,c,d; __forceinline Rc(int p,int q,int r,int s){a=p;b=q;c=r;d=s;} };
struct It { int a,b,c,d; };
struct Dq {
  It s; It f; int m; int n;
  void FUN_00431e00(int);
  void FUN_006db440();
  void* FUN_00532430(Dq*);
  void FUN_004334b0();
  void FUN_005320b0(It,It,It);
  __forceinline Dq(){ s.a=0;s.b=0;s.c=0;s.d=0;f.a=0;f.b=0;f.c=0;f.d=0;m=0;n=0; FUN_00431e00(0); }
};
struct IWorld { V64 V16 V4 V4 V4 V1 V1 V1 virtual void s95(unsigned,unsigned,int*,int*); };
struct IOcc { V16 V16 V16 V1 V4 V4 V1  V1 virtual void s59(unsigned*,unsigned*); };
struct IVec { IOcc** b; IOcc** e; IOcc** c; };
struct IGrid { V16 V4 V4 V1 virtual char s25(IVec*,Rc*,int,int,int); };
struct IPath {
  V4 V1 virtual void s5(int);
  V1 V1 virtual void s8(Dq*);
  virtual void s9(int);
  V1 V1 V1 virtual void s13(int,int);
  V4 virtual void s18(int);
  virtual void s19(Rc);
  virtual void s20(Rc);
  V1 V1 virtual int s23();
};
struct IMgr { V4 V1 V1 virtual void s6(IPath**); };
extern IGrid* DAT_00b43d54;
extern IWorld* DAT_00b43cec;
extern IMgr* DAT_00b43da8;
extern unsigned char DAT_00b21cb8;
float FUN_005d6fc0(float*,float*);
void FUN_0090cf63(void*);
struct Host067 { char pad[0x22c]; Dq dq; void FUN_00532660(int,int,unsigned*); };
#pragma code_seg(".text$00532660")
void Host067::FUN_00532660(int x,int z,unsigned* p3)
{
    unsigned i;
    __declspec(align(8)) int cx;
    int cz;
    unsigned* c_253 = *(unsigned* *)&p3;
    unsigned* c_24 = c_253;
    unsigned c = c_24[2];
    IVec v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    DAT_00b43cec->s95(p3[0],c,&cx,&cz);
    Rc rect(cx,cz,cx,cz);
    if (DAT_00b43d54->s25(&v,&rect,DAT_00b21cb8,0,0x1c49))
    {
        IPath*  p = 0;
        IPath *p_s1;
        DAT_00b43da8->s6(&p_s1);
        Dq d1;
        Dq d2;
        p_s1->s19(Rc(x,z,x,z));
        p_s1->s13(2,1);
        p_s1->s18(0);
        p_s1->s5(1);
        p_s1->s5(2);
        p_s1->s9(3);
        p_s1->s8(&d1);
        float cf[2];
        cf[0] = (float)cx;
        unsigned n = (unsigned)(v.e - v.b);
        cf[1] = (float)cz;
        i = 0;
        float best = 3.4028235e38f;
        if (i < n)
        {
            char found = 0;
            do
            {
                unsigned u, w;
                v.b[i]->s59(&u,&w);
                float af[2];
                af[0] = (float)u;
                af[1] = (float)w;
                float d = FUN_005d6fc0(cf,af);
                if (d < best)
                {
                    d1.FUN_006db440();
                    p_s1->s20(Rc(u,w,u,w));
                    if (p_s1->s23() == 1)
                    {
                        best = d;
                        found = 1;
                        d2.FUN_00532430(&d1);
                    }
                }
            }
            while (++i < n);
            if (found)
            {
                dq.FUN_005320b0(dq.f,d2.s,d2.f);
            }
        }
        d2.FUN_004334b0();
        d1.FUN_004334b0();
    }
    if (v.b)
    {
        FUN_0090cf63(v.b);
    }
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 00532660
// cleaner: volatile removed (automatic)
