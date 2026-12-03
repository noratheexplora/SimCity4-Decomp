//@@block 00728F40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
template <class T> struct W_prmw_00728F40 { T v; W_prmw_00728F40() {} W_prmw_00728F40(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_00728F40 &operator=(T x) { v = x; return *this; } };
struct IStream_00728F40 {
  V4 V1 V1 V1 virtual void GetU16(unsigned short*);
  virtual void GetI32(int*);
  virtual void GetU32(unsigned*);
  V1 V1 virtual void GetF(float*);
  V4 V1 virtual char Fail();
};
struct E16_00728F40 { char a[8]; char b[8]; };
struct E16Vec_00728F40 { E16_00728F40* b; E16_00728F40* e; E16_00728F40* c; long Resize(unsigned); short Reserve2(unsigned); };
struct BVec_00728F40 { char* b; char* e; char* c; };
struct BVecVec_00728F40 { BVec_00728F40* b; BVec_00728F40* e; BVec_00728F40* c; void Erase(BVec_00728F40*, BVec_00728F40*); };
void FUN_005db9b0_00728F40(IStream_00728F40*, void*);
void FUN_005dbae0_00728F40(IStream_00728F40*, void*);
void FUN_005d9ff0_00728F40(IStream_00728F40*, void*);
void FUN_005db280_00728F40(IStream_00728F40*, void*);
void FUN_005da4f0_00728F40(IStream_00728F40*, void*);
bool FUN_005da2a0_00728F40(IStream_00728F40*, void*);
void FUN_0090cf63_00728F40(void*);
struct WeatherSim_00728F40 {
  char pad0[0xc];
  char m0c;
  char pad0d[0x13];
  int m20, m24;
  float m28, m2c, m30, m34, m38, m3c;
  int m40, m44, m48, m4c, m50, m54;
  float m58, m5c, m60, m64;
  char m68[0xc];
  char m74[0xc];
  E16Vec_00728F40 m80;
  char m8c[0x30];
  int mbc, mc0;
  float mc4, mc8, mcc;
  char md0[0xc];
  char mdc[0xc];
  float me8, mec, mf0, mf4, mf8, mfc, m100;
  unsigned m104;
  W_prmw_00728F40<int> m108;
  float m10c;
  char m110[8];
  float m118;
  char m11c[8];
  float m124;
  char m128[8];
  float m130;
  char m134[8];
  char m13c[0x18];
  int m154;
  bool Read(IStream_00728F40* s);
};
#pragma code_seg(".text$00728F40")
bool WeatherSim_00728F40::Read(IStream_00728F40* s)
{
    int i;
    BVec_00728F40 *q;
    m0c = 1;
    unsigned short ver;
    s->GetU16(&ver);
    if (2 < ver)
    {
        return false;
    }
    s->GetI32((&m20));
    s = (IStream_00728F40*)(s);
    s->GetI32(&m24);
    s->GetF(&m28);
    s->GetF(&m2c);
    s->GetF(&m30);
    s->GetF(&m34);
    s->GetF(&m38);
    s->GetF(&m3c);
    s->GetI32(&m40);
    s->GetI32(&m44);
    s->GetI32(&m48);
    s->GetI32(&m4c);
    s->GetI32(&m50);
    s->GetI32(&m54);
    s->GetF(&m58);
    s->GetF(&m5c);
    s->GetF(&m60);
    s->GetF(&m64);
    FUN_005db9b0_00728F40(s, m68);
    FUN_005dbae0_00728F40(s, m74);
    unsigned n;
    s->GetU32(&n);
    m80.Resize(n);
    {
        for (i = 0; i < n; i++)
        {
            FUN_005d9ff0_00728F40(s, &m80.b[i]);
        }
    }
    FUN_005db280_00728F40(s, m8c);
    s->GetI32(&mbc);
    s->GetI32(&mc0);
    s->GetF(&mc4);
    s->GetF(&mc8);
    s->GetF(&mcc);
    FUN_005db9b0_00728F40(s, md0);
    FUN_005db9b0_00728F40(s, mdc);
    s->GetF(&me8);
    s->GetF(&mec);
    s->GetF(&mf0);
    IStream_00728F40* c_235 = s;
    c_235->GetF(&mf4);
    c_235->GetF(&mf8);
    c_235->GetF(&mfc);
    c_235->GetF(&m100);
    c_235->GetU32(&m104);
    c_235->GetF(&m10c);
    FUN_005da4f0_00728F40(c_235, m110);
    c_235->GetF(&m118);
    FUN_005da4f0_00728F40(c_235, m11c);
    c_235->GetF(&m124);
    FUN_005da4f0_00728F40(c_235, m128);
    c_235->GetF(&m130);
    FUN_005da4f0_00728F40(c_235, m134);
    if (ver <= 1)
    {
        unsigned n2;
        c_235->GetU32(&n2);
        {
            E16Vec_00728F40 v1;
            v1.b = 0;
            v1.e = 0;
            v1.c = 0;
            v1.Reserve2(n2);
            {
                unsigned k;
                k = 0;
                if (k < n2)
                {
                    E16_00728F40* p = v1.b;
                    do
                    {
                        FUN_005da4f0_00728F40(c_235, p);
                        FUN_005da4f0_00728F40(c_235, p->b);
                        E16_00728F40* c_1679 = p;
                        k++, p++;
                    }
                    while (k < n2);
                }
            }
            {
                BVecVec_00728F40 v2;
                v2.b = 0;
                v2.e = 0;
                v2.c = 0;
                FUN_005db9b0_00728F40(c_235, &v2);
                v2.Erase(v2.b, v2.e);
                FUN_005db9b0_00728F40(c_235, &v2);
                {
                    BVec_00728F40* e = v2.e;
                    for (q = v2.b; q != e; q++)
                    {
                        if (0 != q->b)
                        {
                            FUN_0090cf63_00728F40(q->b);
                        }
                    }
                }
                if (0 != v2.b)
                {
                    FUN_0090cf63_00728F40(v2.b);
                }
            }
            if (v1.b != 0)
            {
                FUN_0090cf63_00728F40(v1.b);
            }
        }
    }
    FUN_005da2a0_00728F40(c_235, m13c);
    int* a_1770 = &m154;
    c_235->GetI32(a_1770);
    return !c_235->Fail();
}
#pragma code_seg()
