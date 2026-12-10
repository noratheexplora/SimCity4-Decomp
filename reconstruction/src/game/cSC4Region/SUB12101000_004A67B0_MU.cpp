//@@block 004A67B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
void __cdecl FUN_0090cf63_004A67B0(void *p);
void *__cdecl FUN_005e55e0_004A67B0(int n);
char *__cdecl FUN_0090cf54_004A67B0(int n);
extern bool PTR_FUN_00a80810_004A67B0;
extern char *DAT_00b09564_004A67B0;
struct SS_004A67B0 {
  char *b, *e, *c;
  unsigned FUN_004089b0(SS_004A67B0 *o, int a, char n, char *al);
  void FUN_004081d0(char *f, char *l, char *al);
  void FUN_0040f1b0(unsigned n);
};
struct RStr_004A67B0 {
  void *vptr;
  SS_004A67B0 s;
  int ref;
  __forceinline void init() {
    s.b = 0;
    s.e = 0;
    s.c = 0;
    char *p = FUN_0090cf54_004A67B0(8);
    s.b = p;
    s.e = p;
    s.c = p + 8;
    *p = 0;
  }
  __forceinline void done() {
    vptr = &PTR_FUN_00a80810_004A67B0;
    if (s.b) FUN_0090cf63_004A67B0(s.b);
  }
  int FUN_00408b90(SS_004A67B0 *o);
};
struct VS_004A67B0 { V4 V4 V4 V1 virtual void Set(const char *p); };
void __cdecl FUN_005f9bf0_004A67B0(void *name, RStr_004A67B0 *out);
char __cdecl FUN_0091b6ca_004A67B0(RStr_004A67B0 *s);
char __cdecl FUN_0091b738_004A67B0(RStr_004A67B0 *s);
int __cdecl FUN_0090f574_004A67B0(RStr_004A67B0 *s, const char *f, ...);
SS_004A67B0 *__cdecl FUN_0044d440_004A67B0(SS_004A67B0 *ret, SS_004A67B0 *s, char c);
SS_004A67B0 *__cdecl FUN_0041e270_004A67B0(SS_004A67B0 *ret, SS_004A67B0 *s, char *e);
int __cdecl FUN_005dbdc0_004A67B0(unsigned *key, RStr_004A67B0 *s);
struct Region_004A67B0 {
  V4 virtual void SetName(void *n);
  V1 virtual void SetDir(RStr_004A67B0 *s);
  Region_004A67B0 *FUN_004a5b30();
};
struct Dirs_004A67B0 { V4 V1 virtual const char *Path(); };
#define V16 V4 V4 V4 V4
struct Fw_004A67B0 { V16 V16 V1 V1 virtual Dirs_004A67B0 *Get(); };
extern Fw_004A67B0 *DAT_00b43c94_004A67B0;
struct RM_004A67B0 { V4 V4 V4 V1 V1 virtual bool Exists(unsigned *key); };
extern RM_004A67B0 *DAT_00b43ca8_004A67B0;
struct Rnd_004A67B0 { int FUN_009136b1(unsigned n); };
extern Rnd_004A67B0 DAT_00b217c0_004A67B0;
__forceinline const unsigned &umax_004A67B0(const unsigned &a, const unsigned &b) { return a < b ? b : a; }
#pragma code_seg(".text$004A67B0")
Region_004A67B0 *FUN_004a67b0_004A67B0(void *name)
{
    SS_004A67B0 t2;
    {
        Region_004A67B0 *r;
        {
            unsigned key[3];
            {
                SS_004A67B0 c_12;
                DAT_00b43c94_004A67B0->Get();
                {
                    {
                        SS_004A67B0 t1;
                        {
                            void *m = FUN_005e55e0_004A67B0(100);
                            Region_004A67B0 * c_285 = r;
                            r = m ? ((Region_004A67B0 *)m)->FUN_004a5b30() : 0;
                        }
                        {
                            char al;
                            {
                                RStr_004A67B0 s1;
                                {
                                    RStr_004A67B0 s2;
                                    {
                                        RStr_004A67B0 s3;
                                        s1.init();
                                        void * *ps_vptr = &s1.vptr;
                                        *ps_vptr = &PTR_FUN_00a80810_004A67B0;
                                        s1.ref = 0;
                                        FUN_005f9bf0_004A67B0(name, &s1);
                                        s2.init();
                                        s2.vptr = &PTR_FUN_00a80810_004A67B0;
                                        s2.ref = 0;
                                        SS_004A67B0 c_267 = s1.s;
                                        s3.s.FUN_004089b0(&s1.s, 0, -1, &al);
                                        s3.vptr = &PTR_FUN_00a80810_004A67B0;
                                        s3.ref = 0;
                                        {
                                            int idx = 1;
                                            while (!1 == 0)
                                            {
                                                ((VS_004A67B0 *)&s2)->Set(DAT_00b43c94_004A67B0->Get()->Path());
                                                c_12 = s2.s;
                                                s2.s.FUN_004081d0(s3.s.b, s3.s.e, &al);
                                                if (s2.s.e + 1 == s2.s.c)
                                                {
                                                    s2.s.FUN_0040f1b0(umax_004A67B0((s2.s.e - s2.s.b), 1) - (unsigned)s2.s.b + (unsigned)s2.s.e);
                                                }
                                                s2.s.e[1] = 0;
                                                *s2.s.e = '\\';
                                                ++s2.s.e;
                                                if (FUN_0091b6ca_004A67B0(&s2) == 0)
                                                {
                                                    break;
                                                }
                                                FUN_0090f574_004A67B0(&s3, "%s (%d)", s1.s.b, ++idx);
                                            }
                                        }
                                        r->SetName(name);
                                        r->SetDir(&s3);
                                        if (FUN_0091b738_004A67B0(&s2))
                                        {
                                            RM_004A67B0* rm = DAT_00b43ca8_004A67B0;
                                            key[0] = 0x856ddbac;
                                            key[1] = 0x6a1eed2c;
                                            key[2] = 0x6c3568c4;
                                            long cnt = 0;
                                            while (rm->Exists(key))
                                            {
                                                ++cnt;
                                                ++key[2];
                                            }
                                            {
                                                if (cnt > 0)
                                                {
                                                    key[2] = DAT_00b217c0_004A67B0.FUN_009136b1(cnt) + 0x6c3568c4;
                                                    {
                                                        {
                                                            RStr_004A67B0 s4;
                                                            s4.FUN_00408b90(FUN_0041e270_004A67B0(&t2, FUN_0044d440_004A67B0(&t1, &s2.s, '\\'), DAT_00b09564_004A67B0));
                                                            if (t2.b)
                                                            {
                                                                FUN_0090cf63_004A67B0(t2.b);
                                                            }
                                                            if (t1.b)
                                                            {
                                                                FUN_0090cf63_004A67B0(t1.b);
                                                            }
                                                            FUN_005dbdc0_004A67B0(key, &s4);
                                                            s4.done();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        s3.done();
                                    }
                                    s2.done();
                                }
                                s1.done();
                            }
                        }
                    }
                    return r;
                }
            }
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
