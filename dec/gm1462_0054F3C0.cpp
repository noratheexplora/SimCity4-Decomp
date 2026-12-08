//@@block 0054F3C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V3 V1 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V32 V16 V16
#define V64 V16 V16 V4 V4 V4 V16
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct C5 { unsigned char c; };
union UF5 { float f; unsigned i; };
struct V5 { UF5 x, y, z; };
struct Bnd5 { V8 V3 virtual void Rect(int*); };
struct Occ5 {
  V32 V16
  virtual Bnd5* Bounds();
  virtual int Has0();
  V2  V1 
  
  virtual bool Has(int, C5, unsigned char);
};
struct GMgr5 {
  V3
  virtual V5** Find(unsigned, int);
  V8
  virtual unsigned char Count(int, C5, unsigned char);
};
struct Auto5 {
  V8 V8 V8 V8 V1
  virtual void Speed(float, float);
  V64 V16 V8 V8 V4 V1
  virtual bool Setup(Occ5*, unsigned, int);
  void FUN_0054e690(int);
  char pad[0x1e4];
  bool f1e8;
};
struct Rnd5 { int FUN_00913a06(unsigned); int FUN_00913a14(int, int); };
struct LN5 { LN5* next; LN5* prev; struct Veh5* v; };
struct Veh5 { V64 V64 V8 V4 V1 virtual bool Busy(); };
struct Cell5 { char p0[0x1c]; LN5* list; char p1[0x34]; Cell5* next; };
struct Grid5 { V8 V4 V2 virtual Cell5* At(int, int); };
struct Cam5 { V4 V3 virtual void Pos(V5*); V8 V1 virtual float Range(); };
extern Cam5* DAT_00b21b8c;
extern int DAT_00b2293c;
extern int DAT_00b21c84;
extern int DAT_00b21bd8;
extern int DAT_00b21bd4;
struct Tm5 {
  V8
  virtual void Destroy(Auto5*, int);
  V1 V1 V1 V2 V1
  virtual Auto5* Make(int, V5*, int, void*, int, int, int);
  V8 virtual char* Lookup(int, int, int, int);
  V32 V8 V1 V1 V1 V3 V1 V1
  virtual int A(int);
  virtual int B(int);
  void Get(Occ5* a1, int a2, int a3, C5 a4, unsigned char a5, int a6);
};
#define RND5 ((Rnd5*)((char*)this + 0x50))
#define GRID5 (*(Grid5**)((char*)this + 0xa7c))
#pragma code_seg(".text$0054F3C0")
void Tm5::Get(Occ5* a1, int a2, int a3, C5 a4, unsigned char a5, int a6)
{
    GMgr5* gm;
    volatile unsigned char idx;
    int layer, kind;
    C5 tmp;
    unsigned char cnt, sel;
    unsigned id;
    int rc[4];
    long x, z;
    Cell5* cell;
    LN5* n;
    V5 pos;
    V5** pp;
    Cam5* cam;
    Occ5* c_664 = *(Occ5* volatile*)&a1;
    gm = (GMgr5*)c_664->Has0();
    idx = 0;
    if (!gm)
    {
        return;
    }
    layer = A(a2);
    kind = B(a2);
    if (!a1->Has(layer, a4, a5))
    {
        int base = a5;
        tmp.c = (unsigned char)((base + 2) % 4);
        if (a1->Has(layer, tmp, a5))
        {
            a4.c = tmp.c;
        }
        else
        {
            a4.c = 0;
            do
            {
                if ((a4.c != a5))
                {
                    if ((a1->Has(layer, a4, a5)))
                    {
                        break;
                    }
                }
                ++a4.c;
            }
            while (a4.c < 4);
            if (a4.c == 4)
            {
                if (!gm->Find((layer << 24) | base | 0xff00, 0))
                {
                    return;
                }
                a4.c = 0xff;
            }
        }
    }
    cnt = gm->Count(layer, a4, a5);
    if (cnt > 1)
    {
        sel = (unsigned char)RND5->FUN_00913a06(cnt);
    }
    else
    {
        if (!cnt)
        {
            return;
        }
        else
        {
            sel = idx;
        }
    }
    id = (((((unsigned)layer << 8) | sel) << 8 | a4.c) << 8) | a5;
    if (a3 == 6 || a3 == 4 || a3 == 5 || a3 == 9 || a3 == 10)
    {
        a1->Bounds()->Rect(rc);
        for (x = rc[0] - 2; x <= rc[2] + 2; ++x)
        {
            z = rc[1] - 2;
            if (z <= rc[3] + 2)
            {
                do
                {
                    cell = GRID5->At(x, z);
                    if (cell)
                    {
                        do
                        {
                            n = cell->list->next;
                            if (n != cell->list)
                            {
                                do
                                {
                                    if (n->v->Busy())
                                    {
                                        return;
                                    }
                                    n = n->next;
                                }
                                while (n != cell->list);
                            }
                            cell = cell->next;
                        }
                        while (cell);
                    }
                    ++z;
                }
                while (z <= rc[3] + 2);
            }
        }
    }
    *(int*)&pos.x = 0;
    *(int*)&pos.y = 0;
    *(int*)&pos.z = 0;
    pp = gm->Find(id, 0);
    if (pp)
    {
        V5* s = *pp;
        pos.x.i = s->x.i;
        pos.y.i = s->y.i;
        pos.z.i = s->z.i;
    }
    cam = DAT_00b21b8c;
    if (cam)
    {
        V5 v;
        float d;
        int g = DAT_00b2293c;
        v.x.i = g;
        v.z.i = g;
        v.y.i = g;
        struct Veh5* c_111 = *(struct Veh5* volatile*)&v;
        cam->Pos(&v);
        v.x.f = v.x.f - pos.x.f;
        v.y.f = v.y.f - pos.y.f;
        v.z.f = v.z.f - pos.z.f;
        double a_17 = v.z.f * v.z.f + v.y.f * v.y.f + v.x.f * v.x.f;
        d = (float)sqrt(a_17);
        if (DAT_00b21b8c->Range() * 2.0f > d)
        {
            return;
        }
    }
    {
        int ex[3];
        char* p;
        Auto5* au;
        ex[0] = 0;
        ex[1] = 0;
        ex[2] = 0;
        if (p)
        {
            ex[2] = *(int*)(p + 0x18);
            ex[1] = *(int*)(p + 0x14);
            ex[0] = *(int*)(p + 0x10);
        }
        a1->Bounds()->Rect(rc);
        int a_103 = rc[0];
        char* c_564 = *(char* volatile*)&p;
        p = Lookup(kind, a3, a_103, rc[1]);
        if (!ex[2])
        {
            return;
        }
        au = Make(kind, &pos, 2, ex, 0, 0, 0);
        if (!au)
        {
            return;
        }
        au->FUN_0054e690(a3);
        if (!au->Setup(a1, id, 0))
        {
            Destroy(au, 1);
            return;
        }
        au->Speed(0, 0);
        au->Speed(1.0, *(float*)&DAT_00b21c84);
        if (a3 == 7)
        {
            au->f1e8 = (char)RND5->FUN_00913a14(DAT_00b21bd4, DAT_00b21bd8);
        }
        if (a3 == 8)
        {
            au->f1e8 = (char)RND5->FUN_00913a14(DAT_00b21bd4, DAT_00b21bd8);
        }
    }
}
#pragma code_seg()









