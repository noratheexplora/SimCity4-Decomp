//@@block 0054EF00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct TRect_0054EF00 { int x0; int z0; int x1; int z1; };
struct TVec_0054EF00 { unsigned a; long b; int c; };
struct TPos_0054EF00 { float x, y, z; };
struct TLink_0054EF00 { TLink_0054EF00* next; int pad; struct TOcc_0054EF00* data; };
struct TOcc_0054EF00 { V64 V64 V4 V4 V4 V1 virtual char Blocks(); };
struct TCell_0054EF00 { char pad[0x1c]; TLink_0054EF00* head; char pad2[0x54 - 0x20]; TCell_0054EF00* next; };
struct TBounds_0054EF00 { V4 V4 V1 V1 V1 virtual void GetRect(TRect_0054EF00* r); };
struct TPaths_0054EF00 {
  V1 V1 V1 virtual void** Lookup(int key, unsigned char zero);
  V4 V4 virtual unsigned char Count(int a, unsigned char b, unsigned char c);
};
struct TLayerOwner_0054EF00;
struct TAuto_0054EF00 {
  V16 V16 V1 virtual void SetSpeed(float a, float b);
  V64 V16 V16 V1 virtual char Start(TLayerOwner_0054EF00* o, int key, int z);
  V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1 V1    
  virtual void SetLimit(unsigned v);
  void SetKind(int k);
};
struct TLayerOwner_0054EF00 {
  V16 V16 V16
  virtual TBounds_0054EF00* Bounds();
  virtual TPaths_0054EF00* Paths();
  V1 V1 V1
  virtual char HasPath(int a, unsigned char b, unsigned char c);
};
struct TNet_0054EF00 { char pad[0x10]; TVec_0054EF00 v; };
struct TRnd_0054EF00 { unsigned Uniform(unsigned n); unsigned Range(int a, int b); };
struct TStore_0054EF00 {
  V16 V1 V1 V1
  virtual float* Weight(TLayerOwner_0054EF00* o, int a, int b, unsigned char c, unsigned char d);
  V1 V1 V1
  virtual short* Occupied(TLayerOwner_0054EF00* o, int a, int key);
};
struct TStoreX_0054EF00 { V4 V4 V4 V1 V1 virtual TCell_0054EF00* CellAt(int x, int z); };
extern float DAT_00b21c84_0054EF00;
extern int DAT_00b21bd8_0054EF00;
extern int DAT_00b21bd4_0054EF00;
extern unsigned DAT_00b21d14_0054EF00;
extern unsigned char DAT_00b21d08_0054EF00;
extern unsigned char DAT_00b21d09_0054EF00;
extern unsigned char DAT_00b21d06_0054EF00;
extern unsigned char DAT_00b21d07_0054EF00;
struct TMgr_0054EF00 {
  V4 V4
  virtual void Destroy(TAuto_0054EF00* a, int z);
  V4 V1 V1
  virtual TAuto_0054EF00* Create(int t, TPos_0054EF00* a, int two, TVec_0054EF00* b, int c, int d, int e);
  V4 V4 V1 virtual TNet_0054EF00* Net_0054EF00(int t, int a, int x, int z);
  V16 V16 V4 V4 V4 V1 V1 V1
  virtual int TypeA_0054EF00(int a);
  virtual int TypeB_0054EF00(int a);
  char pad4[0x4c];
  TRnd_0054EF00 rnd;
  char pad51[0xa7c - 0x51];
  void* store;
  char CheckType_0054EF00(int t);
  char Spawn(TLayerOwner_0054EF00* o, int a2, int a3, float a4, unsigned char a5, unsigned char a6, double a7, float a9);
};
#pragma code_seg(".text$0054EF00")
char TMgr_0054EF00::Spawn(TLayerOwner_0054EF00* o, int a2, int a3, float a4, unsigned char a5, unsigned char a6, double a7, float a9)
{
    TPaths_0054EF00* paths = o->Paths();
    unsigned char v = 0;
    char result = 0;
    if (!paths)
        return 0;
    int t1 = TypeA_0054EF00(a3);
    int t2 = TypeB_0054EF00(a3);
    if (!o->HasPath(t1, a5, a6))
    {
        unsigned char d = (unsigned char)((a6 + 2) % 4);
        if (o->HasPath(t1, d, a6))
        {
            a5 = d;
        }
        else
        {
            for (a5 = 0; a5 < 4; a5++)
            {
                if (a5 != a6 && o->HasPath(t1, a5, a6))
                    break;
            }
            if (a5 == 4)
            {
                if (!paths->Lookup((t1 << 24) | a6 | 0xff00, 0))
                    return 0;
                a5 = 0xff;
            }
        }
    }
    unsigned char cnt = paths->Count(t1, a5, a6);
    if (cnt > 1)
        v = (unsigned char)rnd.Uniform(cnt);
    else if (!cnt)
        return 0;
    unsigned key = (((((t1 << 8) | v) << 8) | a5) << 8) | a6;
    float* w = ((TStore_0054EF00*)store)->Weight(o, a3, t1, a5, a6);
    *w += a4;
    if (*((TStore_0054EF00*)store)->Occupied(o, a3, key) == 0)
    {
    if (!(*w >= 1000.0 / a7))
        result = 0;
    else
    {
    result = 1;
    TRect_0054EF00 r;
    if (a3 == 6 || a3 == 4 || a3 == 5 || a3 == 9 || a3 == 10)
    {
        o->Bounds()->GetRect(&r);
        for (int x = r.x0 - 2; x <= r.x1 + 2; x++)
        {
            for (int z = r.z0 - 2; z <= r.z1 + 2; z++)
            {
                for (TCell_0054EF00* c = ((TStoreX_0054EF00*)store)->CellAt(x, z); c; c = c->next)
                {
                    for (TLink_0054EF00* l = c->head->next; l != c->head; l = l->next)
                    {
                        if (l->data->Blocks())
                            return 0;
                    }
                }
            }
        }
    }
    TPos_0054EF00 A;
    A.x = 0.0f;
    A.y = 0.0f;
    A.z = 0.0f;
    paths = o->Paths();
    if (paths)
    {
        void** pa = paths->Lookup(key, 0);
        if (pa)
            A = *(TPos_0054EF00*)*pa;
    }
    TVec_0054EF00 B;
    B.a = 0;
    B.b = 0;
    B.c = 0;
    o->Bounds()->GetRect(&r);
    TNet_0054EF00* net = Net_0054EF00(t2, a3, r.x0, r.z0);
    if (net)
    {
        B.a = net->v.a;
        B.b = net->v.b;
        B.c = net->v.c;
    }
    if (!B.c)
        return 0;
    TAuto_0054EF00* au = Create(t2, &A, 2, &B, 0, 0, 0);
    if (au)
    {
        au->SetKind(a3);
        if (!au->Start(o, key, 0))
        {
            Destroy(au, 1);
            result = 0;
        }
        else
        {
        au->SetSpeed(0.0f, 0.0f);
        au->SetSpeed(1.0f, DAT_00b21c84_0054EF00);
        if (a3 == 7 || a3 == 8)
            *((unsigned char*)au + 0x1e8) = (unsigned char)rnd.Range(DAT_00b21bd4_0054EF00, DAT_00b21bd8_0054EF00);
        if (CheckType_0054EF00(t2))
        {
            float f = a9 / (float)DAT_00b21d14_0054EF00;
            float t = (f - 0.5f) + 12582912.0f;
            int i = *(int*)&t - 0x4b400000;
            int j = i + 1;
            if ((float)j == f)
                i = j;
            unsigned u = (unsigned)i;
            unsigned lim = u;
            if (t2 != 0x4216 && t2 != 0x4230 && t2 != 0x4233)
            {
                if (u < DAT_00b21d08_0054EF00)
                    lim = DAT_00b21d08_0054EF00;
                else if (u > DAT_00b21d09_0054EF00)
                    lim = DAT_00b21d09_0054EF00;
            }
            else
            {
                if (u < DAT_00b21d06_0054EF00)
                    lim = DAT_00b21d06_0054EF00;
                else if (u > DAT_00b21d07_0054EF00)
                    lim = DAT_00b21d07_0054EF00;
            }
            au->SetLimit(lim);
        }
    }
        }
    }
    }
    return result;
}
#pragma code_seg()
// submitted: wave17-e; model Claude Opus 5.5
