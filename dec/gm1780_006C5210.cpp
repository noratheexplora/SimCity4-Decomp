//@@block 006C5210
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Bld881 { V4 V4 V4 V1 V1 virtual char f14(); };
struct X881 { V1 V1 V1 virtual void* Get(char); };
struct Lot881 { V4 V4 V1 virtual Bld881* GetBld(); V1 V1 virtual unsigned Flags(); V16 V4 V1 virtual void Notify(int, int, int); };
struct Fnd881 { V4 V1 V1 V1 virtual X881* Find(int, void*, int); };
struct Dev881 {
  V16 V4 V1 virtual int f21(void*, float, int, char, int, Lot881*); virtual void f22(void*);
  V4 V4 virtual float f31(void*);
  V4 V4 virtual void f40(Lot881*, void*, int*);
  V16 V1 virtual void f58(X881*, Bld881*);
  char p[0x14]; Fnd881* m18; char p2[0xd4 - 0x1c]; float md4; char p3[0xe8 - 0xd8]; int me8;
  void ClearLotBuildings(Lot881*, int, int, int);
  void ChangeBuilding(Lot881* lot, int a2);
};
#pragma code_seg(".text$006C5210")
void Dev881::ChangeBuilding(Lot881* lot, int a2)
{
    Bld881* b = lot->GetBld();
    if (b)
    {
        ClearLotBuildings(lot, 1, 1, 0);
        int n = 0;
        int ids[3];
        f40(lot, ids, &n);
        X881* x = m18->Find(a2, ids, n);
        if (x)
        {
            bool flag = (lot->Flags() & 3) != 0;
            char c = b->f14();
            if (!flag)
            {
                float f = f31(x->Get(c));
                if (f > md4)
                {
                    int tmp[4];
                    f22(x->Get((char)(int)tmp));
                    float g;
                    if (f21(tmp, md4, 1, c, me8, lot))
                        g = f31(x->Get(c));
                    else
                        g = f;
                    if (g > md4)
                        f58(x, b);
                }
            }
        }
        lot->Notify(3, 0, 0);
    }
}
#pragma code_seg()
