//@@block 006DBBC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V3 V1 V1 V1
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4
#define V32 V16 V16
#define V64 V16 V16 V16 V16
struct Vec6 { float x, y, z; };
struct Obj6 { V64 V8 virtual int Get(); };
struct Prop6 { V4 V1 virtual Obj6* Sub(); };
struct Bld6 { V8 V1 virtual Prop6* GetProp(unsigned); };
struct Occ6 {
  virtual bool QI(unsigned, void*);
  virtual void AddRef();
  virtual void Release();
  V3
  virtual Bld6* GetB();
  V1
  virtual void GetPos(Vec6*);
};
struct Grid6 { V16 V3 virtual void ToCell(float, float, int*, int*); };
struct Sim6b { V2 virtual void Release(); V1 virtual int GetID(); };
struct Item6 {
  V8
  virtual __int64 GetCount();
  virtual void SetCount(__int64);
  V3
  virtual void Add(__int64);
  V4
  virtual void Init(int, int);
};
struct Dept6 { V16 V2 virtual Item6* Create(int, int); V1 virtual Item6* Find(int); };
struct BD6 { int id; int li; int f8; int fc; __int64 amount; int prop; int f1c; };
struct Mgr6 {
  V16 V8 V4
  virtual Dept6* GetDept(int);
  V16 V4 V2
  virtual bool GetData(Bld6*, unsigned, BD6*);
  virtual void SetLI(Bld6*, int, int);
};
struct Lot6 { V8 V4 V2 virtual void GetBounds(int*); };
struct LotMgr6 { V4 V2 virtual Lot6* GetLot(int, int, int); };
struct Rec6 {
  int x, z;
  int r0, r1, r2, r3;
  int f18;
  int f1c;
  int f20;
  int f24;
  char f28;
  Occ6* occ;
};
struct Node6 { Node6* next; Node6* prev; Rec6 rec; };
struct List6 { Node6* head; void FUN_006db5e0(Rec6*); };
char __cdecl FUN_005fd450(Bld6*, unsigned, int*);
void __stdcall FUN_005fe450(Bld6*, unsigned, __int64);
void __cdecl FUN_005fe4f0(Bld6*, unsigned, int);
void __cdecl FUN_0090cf63(void*);
extern int DAT_00b49b48;
extern int DAT_00b49b44;
extern Mgr6* DAT_00b43d64;
extern LotMgr6* DAT_00b43d08;
struct Plumb6 {
  void* vt;
  char p0[0x2c];
  Grid6* grid;
  char p1[0x54];
  unsigned char* map;
  int w;
  char p2[0x2c];
  List6 list;
  char p3[4];
  char dirty;
  char p4[0x6b];
  __int64 total;
  char p5[8];
  Rec6* cur;
  void Do(Occ6* occ, bool add);
};
#pragma code_seg(".text$006DBBC0")
void Plumb6::Do(Occ6* occ, bool add)
{
    Vec6 pos;
    BD6 bd;
    Prop6 *prop;
    int cx, cz, use;
    Bld6* bld;
    unsigned char* cell;
    unsigned char c;
    Sim6b* sim;
    {
        int g = DAT_00b49b48;
        *(int*)&pos.x = g;
        *(int*)&pos.y = g;
        *(int*)&pos.z = g;
    }
    occ->GetPos(&pos);
    int* a_29 = &cx;
    grid->ToCell(pos.x, pos.z, a_29, &cz);
    bld = occ->GetB();
    cell = map + w * cz + cx;
    use = 0;
    if (!(!(FUN_005fd450(bld, 0xc8ed2d84, &use))))
    {
        c = *cell;
        if (add)
        {
            *cell = c | 0x40;
            total += use;
        }
        else
        {
            *cell = c & 0xbf;
            total -= use;
        }
    }
    if (!occ->QI(0x87dda3a9, &sim))
    {
        return;
    }
    {
        Mgr6* mgr = DAT_00b43d64;
        bd.f1c = 0;
        if (mgr->GetData(bld, 0xca58c9d5, &bd))
        {
            Dept6* dept = mgr->GetDept(bd.id);
            if (bd.li == 0)
            {
                bd.li = sim->GetID();
                mgr->SetLI(bld, bd.prop, bd.li);
            }
            if (bd.li != 0)
            {
                Item6* item = dept->Find(bd.li);
                if (!item)
                {
                    item = dept->Create(bd.li, 0);
                    item->Init(2, 1);
                }
                item->Add(add ? bd.amount : -bd.amount);
                __int64 cnt = item->GetCount();
                item->SetCount(cnt + (add ? 1 : -1));
                FUN_005fe450(bld, 0x2a58d350, bd.amount);
            }
        }
    }
    {
        {
            prop = bld->GetProp(0x88ed3303);
            if (!prop)
            {
                goto rel;
            }
            if (add)
            {
                Rec6 rec;
                Lot6* lot;
                int rc[4];
                int x, z, x1, z1, x0;
                rec.f24 = 0;
                rec.x = cx;
                rec.z = cz;
                rec.occ = occ;
                occ->AddRef();
                lot = DAT_00b43d08->GetLot(cx, cz, 0);
                if (!lot)
                {
                    return;
                }
                lot->GetBounds(rc);
                x0 = rc[0];
                z1 = rc[3];
                rec.r1 = rc[1];
                rec.r0 = x0;
                rec.r2 = rc[2];
                rec.f1c = prop->Sub()->Get();
                rec.r3 = z1;
                rec.f20 = 0;
                rec.f28 = 0;
                rec.f24 = DAT_00b49b44;
                x1 = rec.r2;
                Rec6* a_69 = &rec;
                list.FUN_006db5e0(a_69);
                for (x = x0; x <= x1; ++x)
                {
                    for (z = rec.r1; z <= z1; z++)
                    {
                        map[w * z + x] |= 0x20;
                    }
                }
                FUN_005fe4f0(bld, 0xc910b4cf, 0);
            }
            else
            {
                Node6* c_70 = *(Node6* *)&list.head;
                Node6* head = c_70;
                {
                    Node6* n = head->next;
                    int x, z;
                    if (n != head)
                    {
                        do
                        {
                            if (n->rec.occ == occ)
                            {
                                break;
                            }
                            n = n->next;
                        }
                        while (n != list.head);
                        if (!(n == head))
                        {
                            for (x = n->rec.r0; x <= n->rec.r2; ++x)
                            {
                                for (z = n->rec.r1; z <= n->rec.r3; ++z)
                                {
                                    map[w * z + x] &= 0xdf;
                                }
                            }
                            if (cur)
                            {
                                if (cur->occ == occ)
                                {
                                    cur = 0;
                                }
                            }
                            n->prev->next = n->next;
                            n->next->prev = n->prev;
                            FUN_0090cf63(n);
                            occ->Release();
                        }
                    }
                }
            }
        }
        dirty = 1;
    }
    rel:
    sim->Release();
}
#pragma code_seg()



// submitted: wave15-a; model claude-opus-5-5
// fixes-bug: clean drafts store the unmodified cell byte when adding (*cell = c before c |= 0x40; orig stores c|0x40) and call item->Add(amount) before negating it for removal (orig passes -amount when !add)
// improves: 006DBBC0
