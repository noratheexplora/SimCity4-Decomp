// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct cSC4FloraSimulator_00ab1394_VT {        // vtable 00ab1394, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4FloraSimulator_00ab13c0_VT {        // vtable 00ab13c0, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData(int, int);   // +0x14
    virtual int AddStaticFloraData_6(int);   // +0x18
    virtual int GetStaticFloraData(int);   // +0x1c
    virtual int GetAllFloraTypes(int);   // +0x20
    virtual int GetAllFloraTypes_9(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes(int);   // +0x28
    virtual int IsFloraTypeValid(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid(int);   // +0x30
    virtual int GetFloraTypesByFilter(int, int);   // +0x34
    virtual int GetFloraTypesByFamily(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18(int);   // +0x48
    virtual int DemolishFloraOccupant(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x58
    virtual int KillFloraOccupant(int);   // +0x5c
    virtual int SaveObliterated(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
struct cIGZMessageTarget2_Flora__VT {        // interface of cSC4FloraSimulator, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cIGZSerializable_Flora__VT {        // interface of cSC4FloraSimulator, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4FloraSimulator_VT {        // interface of cSC4FloraSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddStaticFloraData(int, int);   // +0x14
    virtual int AddStaticFloraData_6(int);   // +0x18
    virtual int GetStaticFloraData(int);   // +0x1c
    virtual int GetAllFloraTypes(int);   // +0x20
    virtual int GetAllFloraTypes_9(int, int);   // +0x24
    virtual int GetAllFloraFamilyTypes(int);   // +0x28
    virtual int IsFloraTypeValid(int);   // +0x2c
    virtual int IsFloraFamilyTypeValid(int);   // +0x30
    virtual int GetFloraTypesByFilter(int, int);   // +0x34
    virtual int GetFloraTypesByFamily(int, int);   // +0x38
    virtual int LocationIsOKForNewFlora(int, int, int, int);   // +0x3c
    virtual int GetBestFloraTypeForLocation(int, int, int);   // +0x40
    virtual int AddNewFloraOccupant(int, int, int);   // +0x44
    virtual int AddNewFloraOccupant_18(int);   // +0x48
    virtual int DemolishFloraOccupant(int, int);   // +0x4c
    virtual int DemolishFloraInCellArea(int, int);   // +0x50
    virtual int DemolishFloraInBoundingBox(int, int, int);   // +0x54
    virtual int GetCostOfOccupantDemolition(int, int);   // +0x58
    virtual int KillFloraOccupant(int);   // +0x5c
    virtual int SaveObliterated(int);   // +0x60
    virtual int slot25(int);   // +0x64
};
// ---- end generated types ----
//@@block 006B3570
void __cdecl FUN_0090cf63(void *);
struct A712 {
    unsigned id;
    unsigned f4;
    unsigned f8;
    char p0[0x154 - 0xc];
    unsigned *lb, *le;
    char p1[0x170 - 0x15c];
    W_prmw<int> f170;
};
struct Vec712 {
    unsigned *b, *e, *c;
    void *FUN_0051ca60(unsigned *, unsigned *, char *, int, int);
    Vec712 *FUN_00462f00(const Vec712 *);
};
struct N1712 { char color; N1712 *parent, *left, *right; unsigned key; A712 *val; };
struct N2712 { char color; N2712 *parent, *left, *right; unsigned key; Vec712 v; };
struct P1712 { unsigned key; A712 *val; int _pad_prm[2]; };
struct P2712 { unsigned key; Vec712 v; };
struct Res712 { void *it; int ok; };
struct M1712 {
    N1712 *head;
    int size;
    void *Find(N1712 **, const unsigned *);
    void *Insert(N1712 **, P1712 *);
};
struct M2712 {
    N2712 *head;
    int size;
    void *Find(N2712 **, const unsigned *);
    int Insert(Res712 *, P2712 *);
};
extern Vec712 DAT_00b49044;
extern M1712 DAT_00b49050;
extern M2712 DAT_00b4905c;
#pragma code_seg(".text$006B3570")
char __stdcall FUN_006b3570(A712 *a)
{
    unsigned id = a->id;
    unsigned key = id;
    char tt;
    N1712 *found;
    DAT_00b49050.Find(&found, &key);
    if (found == DAT_00b49050.head)
    {
        {
            P1712 pr;
            pr.key = id;
            pr.val = a;
            DAT_00b49050.Insert(&found, &pr);
        }
        unsigned *e = DAT_00b49044.e;
        if (e != DAT_00b49044.c)
        {
            if (e != 0)
            {
                *e = id;
            }
            DAT_00b49044.e++;
        }
        else
        {
            DAT_00b49044.FUN_0051ca60(e, &key, &tt, 1, 1);
        }
        a->f170++;
        int n = a->le - a->lb;
        int i;
        char tt_s1;
        for (i = 0; i < n; i++)
        {
            unsigned k = a->lb[i];
            N2712 *hd = DAT_00b4905c.head;
            N2712 *y = hd;
            N2712 *x = hd->parent;
            while (x != 0)
            {
                if (x->key >= k)
                {
                    y = x;
                    x = x->left;
                }
                else
                {
                    x = x->right;
                }
            }
            if (y == DAT_00b4905c.head || k < y->key)
            {
                y = hd;
            }
            N2712 *node;
            node = y;
            if (node == DAT_00b4905c.head)
            {
                Vec712 tmp;
                tmp.b = 0;
                tmp.e = 0;
                tmp.c = 0;
                P2712 p2;
                p2.key = k;
                p2.v.FUN_00462f00(&tmp);
                Res712 res;
                DAT_00b4905c.Insert(&res, &p2);
                N2712 *f2;
                DAT_00b4905c.Find(&f2, &k);
                node = f2;
                if (p2.v.b != 0)
                {
                    FUN_0090cf63(p2.v.b);
                }
            }
            Vec712 *v = &node->v;
            unsigned *vc = v->c;
            if (v->e != vc)
            {
                if (v->e != 0)
                {
                    *v->e = key;
                }
                v->e++;
            }
            else
            {
                v->FUN_0051ca60(v->e, &key, &tt_s1, 1, 1);
            }
        }
        id = key;
        N1712 *end = DAT_00b49050.head;
        N1712 *it = end->left;
        a->f8 = id;
        while (it != end)
        {
            if (it->val->f4 == id)
            {
                a->f8 = it->val->f4;
            }
            if (it->val->f8 == a->f4)
            {
                it->val->f8 = id;
            }
            if (it->right != 0)
            {
                it = it->right;
                while (it->left != 0)
                {
                    it = it->left;
                }
            }
            else
            {
                N1712 *q = it->parent;
                while (it == q->right)
                {
                    it = q;
                    q = q->parent;
                }
                if (it->right != q)
                {
                    it = q;
                }
            }
        }
        return 1;
    }
    return 0;
}
#pragma code_seg()
