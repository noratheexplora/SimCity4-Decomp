//@@block 005332C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F(T,o) (*(T*)((char*)this+(o)))
struct Z { V16 V4 V1 virtual char v54(int,int); };
struct Item { V1 V1 virtual void Release(); V16 V16 V4 V4 V4 V1 V1 virtual Z* vC4(); };
struct Node { Item* p; int a; int b;
  void FUN_00533030(void*);
  };
struct Deque { int f204; void* FUN_00533290(); };
extern float DAT_00b22818;
struct V3 { float x,y,z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
struct cSC4FireTruck {
  V4 V4 V1 V1 virtual void v28(void*);
  V16 V1 V1 V1 virtual void v78(int,int); virtual char v7C(int);
  V64 V16 V16 V4 virtual void v210(Item*,int);
  V1 V1 V1 virtual int v220(int,int);
  V4 V1 V1 virtual int v23C(void*,int);
  V1 V1 virtual char v248();
  char p4[0x1ec - 4]; int f1ec; char p1f0[0x1f8 - 0x1f0]; int f1f8; char p1fc[0x204 - 0x1fc];
  Deque d; int d0[3]; int f214; char p218[0x22c - 0x218]; int f22c; char p230[0x23c - 0x230]; int f23c;
  char FUN_00553aa0();
  char ChooseNewDestination();
};
#pragma code_seg(".text$005332C0")
char cSC4FireTruck::ChooseNewDestination()
{
    if (v7C(0x80) && v7C(0x40) && !v7C(0x2000) && f1ec != 0 && f23c == f22c && f214 != d.f204 && v248())
    {
        Item* item;
        {
            Node n;
            n.FUN_00533030(d.FUN_00533290());
            item = n.p;
        }
        V3 v(DAT_00b22818, DAT_00b22818, DAT_00b22818);
        Z* z = item->vC4();
        if (z && z->v54(1, v23C(&v, 0)))
        {
            v210(item, v220(0, 1));
            f1f8 = 0;
            v78(0x2000, 1);
            v28(&v);
            v78(4, 0);
        }
        item->Release();
        return 1;
    }
    return FUN_00553aa0();
}
#pragma code_seg()
