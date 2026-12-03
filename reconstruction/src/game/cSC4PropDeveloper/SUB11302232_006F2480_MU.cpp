//@@block 006F2480
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl FUN_0090cf63_006F2480(void *p);
char __cdecl FUN_005fd3c0_006F2480(void *props, unsigned id, char *out);
struct Rc_006F2480 { virtual bool QI(unsigned id, void *out); virtual void AddRef(); virtual void Release(); };
struct Cp_006F2480 : Rc_006F2480 { V4 V4 virtual void Set(int v); virtual int Get(); };
struct Pos2_006F2480 { V4 V4 virtual void GetPos(float *p); };
struct Obj_006F2480 : Rc_006F2480 {
  virtual Pos2_006F2480 *Occ();
  V1 V1 virtual void *Props();
  V1 virtual void GetPos(float *p);
  V4 V4 V4 virtual void Set(int a, char b);
};
struct Node_006F2480 { Node_006F2480 *next, *prev; Obj_006F2480 *data; };
struct OList_006F2480 { Node_006F2480 *h; void FUN_00413e60(); };
struct Alloc : Rc_006F2480 { virtual Node_006F2480 *New(int n); virtual void Free(void *p); };
struct ARef_006F2480 { Alloc *p; void FUN_00411870(); };
struct Com_006F2480 { V4 V1 virtual void Get(unsigned a, unsigned b, void *out); };
Com_006F2480 *FUN_008793ec_006F2480();
extern Alloc *DAT_00b207e4_006F2480;
extern float DAT_00b4a5b8_006F2480;
struct App_006F2480 { V64 V16 V4 V4 V1 V1 V1 virtual float W(); virtual float H(); };
extern App_006F2480 *DAT_00b43cec_006F2480;
struct Grid_006F2480 { V16 V16 V4 V1 virtual char At(int x, int z); };
struct Store { V16 V4 V4 V4 V1 V1 virtual char GetAll(OList_006F2480 *l, int *r); };
struct Vec3_006F2480 { float x, y, z; __forceinline Vec3_006F2480(float a, float b, float c) : x(a), y(b), z(c) {} };
__forceinline Alloc *GetAlloc_006F2480() {
  if (!DAT_00b207e4_006F2480) {
    ARef_006F2480 r;
    r.p = 0;
    Com_006F2480 *c = FUN_008793ec_006F2480();
    if (c) c->Get(0x3ae4bea3, 0x3ae4beab, &r);
    DAT_00b207e4_006F2480 = r.p;
    r.FUN_00411870();
  }
  return DAT_00b207e4_006F2480;
}
struct Dev_006F2480 {
  char p0[0xa14];
  Store *store;
  Grid_006F2480 *grid;
  char p1[0x20];
  char flag;
  char p2[0x27];
  Node_006F2480 *list2;
  void FUN_006f2480(int *rect);
};
#pragma code_seg(".text$006F2480")
void Dev_006F2480::FUN_006f2480(int *rect)
{
    unsigned w = (unsigned)DAT_00b43cec_006F2480->W();
    unsigned h = (unsigned)DAT_00b43cec_006F2480->H();
    OList_006F2480 l;
    l.h = 0;
    Node_006F2480 *n0 = GetAlloc_006F2480()->New(0xc);
    n0->next = n0;
    n0->prev = n0;
    l.h = n0;
    if (store->GetAll(&l, rect))
    {
        for (Node_006F2480 *nd = l.h->next; nd != l.h; nd = nd->next)
        {
            Obj_006F2480 *o = nd->data;
            char fl;
            Cp_006F2480 *cp;
            if (FUN_005fd3c0_006F2480(o->Props(), 0x49c9c93c, &fl) && fl == 1 && o->QI(0xe9793a65, &cp))
            {
                Vec3_006F2480 v(DAT_00b4a5b8_006F2480, DAT_00b4a5b8_006F2480, DAT_00b4a5b8_006F2480);
                o->GetPos(&v.x);
                if (!grid->At((int)(v.x / (float)w), (int)(v.z / (float)h)))
                {
                    if (cp->Get() == 1)
                    {
                        cp->Set(0);
                    }
                }
                else
                {
                    if (flag && cp->Get() == 0)
                    {
                        cp->Set(1);
                    }
                }
                cp->Release();
            }
            o->Release();
        }
    }
    Node_006F2480 *node = list2->next;
    while (node != list2)
    {
        Obj_006F2480 *o = node->data;
        if (o)
        {
            Vec3_006F2480 v(DAT_00b4a5b8_006F2480, DAT_00b4a5b8_006F2480, DAT_00b4a5b8_006F2480);
            o->Occ()->GetPos(&v.x);
            int x = (int)(v.x * 0.0625f);
            int z = (int)(v.z * 0.0625f);
            if (x >= rect[0] && x <= rect[2] && z >= rect[1] && z <= rect[3])
            {
                char c = grid->At(x, z);
                o->Set(8, c);
            }
            node = node->next;
        }
        else
        {
            Node_006F2480 *hd = list2;
            if (node->next != hd)
            {
                node->data = hd->prev->data;
            }
            Node_006F2480 *last = list2->prev;
            Node_006F2480 *nx = last->next;
            Node_006F2480 *pv = last->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63_006F2480(last);
        }
    }
    l.FUN_00413e60();
    Node_006F2480 *head = l.h;
    GetAlloc_006F2480()->Free(head);
}
#pragma code_seg()

// submitted: wave6-a; model claude-opus-5-5
