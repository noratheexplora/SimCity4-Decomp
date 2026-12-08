//@@block 006258C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Occ {
  V4 V4
  virtual char v20(int);
  V1
  virtual void v28(int);
  virtual void v2c(int);
  V1
  virtual char v34(int*, int*);
  V1
  virtual int v3c();
  V4
  virtual void v50(int);
  V4 V1
  virtual int v68();
  V1 V1 V1
  virtual void v78(int, int);
  V4 V1 V1
  virtual void v94(int, unsigned);
  V4 V4 V1 V1
  virtual int vc0();
  V1 V1
  virtual void vcc(int);
  V16 V1
  virtual char v114();
  virtual void v118(char);
};
struct Unk { V1 V1 virtual void Release(); };
struct Key { unsigned type, group, inst; };
struct Res { V1 V1 V1 virtual char v0c(Key*, unsigned, Unk**, int, int); };
struct Mgr2 { V16 V4 virtual void v50(int, int); virtual void v54(int, int, int); };
struct NM { V4 V4 V4 V1 virtual int v34(int, unsigned char*); };
struct CellElem { int x; unsigned char b4; char p5[3]; unsigned key; };
struct CellVec { CellElem* b; CellElem* e; };
struct CellInfo {
  int x, z;
  unsigned flags;
  Occ* occ;
  char b10; char p11[3];
  int i14;
  unsigned m18[13];
  int i4c;
  char b50, b51, p52[4], b56, p57;
  float h[4];
};
struct BV { int a; unsigned char flags; };
struct BNode { BNode* next; unsigned char key; char p5[3]; BV val; };
struct Info {
  char p0[0x18];
  int x, z;
  char p20[0xb8 - 0x20];
  unsigned char* db; unsigned char* de;
  char pc0[4];
  unsigned w;
  char pc8[0xd4 - 0xc8];
  BNode** bb; BNode** be;
};
struct MNode { MNode* next; unsigned key; Info val; };
struct NMap { int p0; MNode** bb; MNode** be; };
struct Outer { unsigned key; int x, z; char pc[0x1c - 0xc]; unsigned* kb; unsigned* ke; char p24[4]; };
struct Preview {
  void AddTextured(int*, unsigned, float*, Key*, int, char, unsigned, int);
  void AddUntextured(int*, unsigned, float*, unsigned, int);
};
struct NetInfo { char p0[0xc]; unsigned val; char p10[0x114 - 0x10]; };
extern NetInfo gNets[13];
extern unsigned gNetFlags[13];
extern unsigned gNetTbl[13];
extern Res* gRes;
extern Mgr2* gMgr2;
extern NMap gMap;
NM* GetNM();
struct Tool {
  V16 V16 V16 V4 V4 V1 V1
  virtual void ve8(CellInfo*, CellElem*);
  V4 V4 V4 V1
  virtual void v120(CellInfo*, CellElem*, int);
  virtual float v124(int);
  char p4[0x4c];
  char b50;
  char p51[0xcc - 0x51];
  Outer* ob; Outer* oe;
  char pd4[0xfc - 0xd4];
  W_prmw<int> fc;
  char p100[0x1f0 - 0x100];
  Preview* pv;
  CellInfo* GetCellInfo(unsigned);
  char Solve(int*, int, int*, unsigned char*, char*);
  void InsertOccupantsForSolvedCells(CellVec* v, int arg2, char arg3);
};
#pragma code_seg(".text$006258C0")
void Tool::InsertOccupantsForSolvedCells(CellVec* v, int arg2, char arg3)
{
    if (!b50 || arg3)
    {
        CellElem* e = v->b;
        CellElem* end = v->e;
        if (e != end)
        {
            do
            {
                CellInfo* c = GetCellInfo(e->key);
                if (c)
                {
                    arg2 = (int)(c->b56 ? 100000 : 0);
                    float* p = c->h;
                    int cnt = 4;
                    do
                    {
                        *p = v124(*(int*)(p + 20) + arg2);
                        p++;
                    }
                    while (--cnt);
                    if (!arg3)
                    {
                        c->b51 = 1;
                    }
                    ve8(c, e);
                }
                e++;
            }
            while (e != end);
        }
        Outer* o = ob;
        Outer* oend = oe;
        NM* nm = GetNM();
        if (o != oend)
        {
            do
            {
                unsigned k = o->key;
                MNode* n = gMap.bb[k % (unsigned)(gMap.be - gMap.bb)];
                while (n != 0 && n->key != k)
                {
                    ;
                    n = n->next;
                }
                NMap* volatile tbl = &gMap;
                Info* info = n ? &n->val : 0;
                unsigned* it = o->kb;
                Key key;
                key.type = 0x7ab50e44;
                key.group = 0x1abe787d;
                unsigned* ie = o->ke;
                if (it != ie)
                {
                    do
                    {
                        CellInfo* c = GetCellInfo(*it);
                        if (c)
                        {
                            unsigned arg2 = c->b56 ? 100000 : 0;
                            float* p = c->h;
                            int cnt = 4;
                            do
                            {
                                *p = v124(*(int*)(p + 20) + arg2);
                                p++;
                            }
                            while (--cnt != 0);
                            if (!arg3)
                            {
                                c->b51 = 1;
                            }
                            unsigned dx = c->x - info->x - o->x;
                            unsigned w = info->w;
                            if (dx < w)
                            {
                                unsigned idx = (c->z - info->z - o->z) * w + dx;
                                if (idx < (unsigned)(info->de - info->db))
                                {
                                    unsigned char* c_282 = *(unsigned char* volatile*)&info->db;
                                    BNode** c_727 = *(BNode** volatile*)&info->be;
                                    BNode* b = info->bb[c_282[idx] % (unsigned)(c_727 - info->bb)];
                                    if ((*(CellElem* *)&b))
                                    {
                                        do
                                        {
                                            if (b->key != c_282[idx])
                                            {
                                                b = b->next;
                                            }
                                            else
                                            {
                                                break;
                                            }
                                        }
                                        while (b);
                                    }
                                    if (b)
                                    {
                                        BV* bv = &b->val;
                                        if (bv)
                                        {
                                            if (c->i4c)
                                            {
                                                int i = 0;
                                                unsigned* pm = c->m18;
                                                do
                                                {
                                                    if (*pm)
                                                    {
                                                        __declspec(align(8)) int pos[2];
                                                        pos[1] = c->z;
                                                        pos[0] = c->x;
                                                        unsigned char rot = bv->flags & 3;
                                                        char flip = bv->flags >> 7;
                                                        int out;
                                                        if (Solve(pos, i, &out, &rot, &flip))
                                                        {
                                                            key.inst = nm->v34(fc + out, &rot);
                                                            pv->AddTextured(pos, 0xff0000ff, c->h, &key, rot, flip, gNetTbl[i], 0);
                                                        }
                                                        else
                                                        {
                                                            float* a_3 = c->h;
                                                            pv->AddUntextured(pos, 0xff8080ff, a_3, gNetTbl[i], 0);
                                                        }
                                                    }
                                                    i++;
                                                    pm++;
                                                }
                                                while (i < 13);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        it++;
                    }
                    while (ie != it);
                }
                key.inst = 0;
                o++;
            }
            while (o != oe);
        }
    }
    else
    {
        CellElem* e = v->b;
        CellElem* end = v->e;
        if (e != end)
        {
            do
            {
                CellInfo* c = GetCellInfo(e->key);
                if (!(!c))
                {
                    Occ* occ = c->occ;
                    c->b51 = 1;
                    if (occ)
                    {
                        if (occ->v20(0x200000))
                        {
                            int i = 0;
                            unsigned val = 0;
                            char flag;
                            flag = 0;
                            Res* res = gRes;
                            NetInfo* net = gNets;
                            unsigned* pm = c->m18;
                            do
                            {
                                if (c->flags & gNetFlags[i])
                                {
                                    val = *pm;
                                    occ->v94(i, val);
                                    Key key;
                                    Unk* out;
                                    key.group = net->val;
                                    key.inst = e->x;
                                    key.type = 0x6534284a;
                                    if (res->v0c(&key, 0xa52160f5, &out, 0, 0))
                                    {
                                        Unk* c_505 = out;
                                        c_505->Release();
                                        out = 0;
                                        flag = 1;
                                    }
                                }
                                i++;
                                pm++;
                                net++;
                            }
                            while (i < 13);
                            int a44;
                            int b34;
                            int same;
                            if (occ->v34(&a44, &b34) && val == (unsigned)b34)
                            {
                                same = 1;
                            }
                            else
                            {
                                same = 0;
                            }
                            int a;
                            a = occ->v3c() ? occ->v68() : e->b4;
                            occ->v78(e->x, a);
                            occ->v28(0x8000000);
                            occ->v2c(0x2000000);
                            occ->v2c(0x4000000);
                            if (!occ->v3c())
                            {
                                occ->vcc(flag ? e->x : 0);
                            }
                            Mgr2* m = gMgr2;
                            Mgr2* c_122 = m;
                            c_122->v54(occ->vc0(), 0, 0);
                            occ->v50(0);
                            m = gMgr2;
                            m->v50(occ->vc0(), 0);
                            occ->v50(same);
                            goto next;
                        }
                        if (occ->v20(0x400000))
                        {
                            if ((c->flags >> 10) & 1 == 0)
                            {
                                goto next;
                            }
                            char d = c->b50;
                            if (d != occ->v114())
                            {
                                occ->v118(d);
                                occ->v50(0);
                                occ->v50(1);
                            }
                            goto next;
                        }
                    }
                    CellElem* c_497 = e;
                    v120(c, c_497, arg2);
                }
                next:
                e++;
            }
            while (e != end);
        }
    }
}
#pragma code_seg()
