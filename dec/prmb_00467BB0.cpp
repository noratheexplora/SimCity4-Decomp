// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Demolition_VT {        // vtable 00a88004, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int DebugDumpEdgeTypes(int);   // +0x14
    virtual int DemolishRegion(int, int, int, int, int, int, int, int, int, int, int);   // +0x18
    virtual int DemolishLots(int, int, int, int, int, int, int, int);   // +0x1c
    virtual int DemolishOccupant(int, int, int, int, int, int, int);   // +0x20
    virtual int ModifyTerrainHeight(int, int, int, int, int, int, int, int, int, int);   // +0x24
    virtual int DoDemolishGroupEffect(int, int, int, int, int, int);   // +0x28
    virtual int slot11(int, int, int, int);   // +0x2c
    virtual int slot12(int);   // +0x30
};
struct cISC4Demolition_VT {        // interface of cSC4Demolition, 13 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int SetDefaultOccupantFilter(int);   // +0x14
    virtual int DemolishRegion(int, int, int, int, int, int, int, int, int, int, int);   // +0x18
    virtual int DemolishLots(int, int, int, int, int, int, int, int);   // +0x1c
    virtual int DemolishOccupant(int, int, int, int, int, int, int);   // +0x20
    virtual int ModifyTerrainHeight(int, int, int, int, int, int, int, int, int, int);   // +0x24
    virtual int DoDemolishOccupantEffect(int, int, int, int, int, int);   // +0x28
    virtual int DoDemolishGroupEffect(int, int, int, int);   // +0x2c
    virtual int slot12(int);   // +0x30
};
// ---- end generated types ----
//@@block 00467BB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(fabs)
extern "C" double __cdecl fabs(double);
struct It3 { V1 V1 virtual void Release(); V4 V1 V1 V1 virtual void Bounds(float*, float*); V16 V16 V16 V4 V4 V1 virtual char Check(); };
struct LN3 { LN3* next; LN3* prev; It3* val; };
struct L3 { LN3* head; void Clear(); long Clear2(); };
struct Al3 { V1 V1 V1 virtual LN3* New(unsigned); virtual void Free(LN3*); };
struct AR3 { Al3* p; void Rel(); };
struct Sys3 { V4 V1 virtual void Query(unsigned, unsigned, AR3*); };
struct Flt3 { V1 virtual void AddRef(); virtual void Release(); void Ctor(); };
struct Mgr3b { V4 V1 V1 V1 virtual int Q(L3*, int, int, int, int, int); };
struct Lot3 { V16 V16 V4 V4 virtual void Q(L3*, int*, int*, Flt3*, int); V4 V1 V1 V1 virtual void Get(L3*); };
struct Terr3 { V4 V4 V4 V1 V1 virtual float H(int, int); V16 V4 V1 V1 virtual char Has(int, int); V4 V4 V1 V1 V1 virtual void Flatten(int*, float, int, int); V1 virtual void Set(int, int, float); V16 virtual void Update(int, int, int*, int); };
extern Mgr3b* DAT_00b43d08;
extern Al3* DAT_00b207e4;
extern char DAT_00a88050;
extern char DAT_00a88038;
extern "C" Sys3* FUN_008793ec();
extern "C" void* FUN_005e55e0(unsigned);
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
#define LAZY3(g) if (!g) { AR3 t; t.p = 0; Sys3* s = FUN_008793ec(); if (s) s->Query(0x3ae4bea3, 0x3ae4beab, &t); g = t.p; t.Rel(); }
struct LA3 : L3 { ~LA3() { Clear(); LN3* hh = head; LAZY3(DAT_00b207e4) DAT_00b207e4->Free(hh); } };
struct Sim3 {
  char pad[0x14];
  int m14;
  int m18;
  char pad1c[0xc];
  Lot3* m28;
  Terr3* m2c;
  bool Fn(char a0, char a1, int x1, int z1, int x2, int z2, float h, It3* ign, int a8, int a9);
};
#pragma code_seg(".text$00467BB0")
bool Sim3::Fn(char a0, char a1, int x1, int z1, int x2, int z2, float h, It3* ign, int a8, int a9)
{
    int count = 0;
    Sim3* self = this;
    int rect[4];
    rect[0] = x1 - 1;
    rect[1] = z1 - 1;
    rect[2] = x2;
    rect[3] = z2;
    if (rect[0] < 0)
    {
        rect[0] = 0;
    }
    if (rect[1] < 0)
    {
        rect[1] = 0;
    }
    if (rect[2] >= m14)
    {
        rect[2] = m14 - 1;
    }
    if (rect[3] >= m18)
    {
        rect[3] = m18 - 1;
    }
    {
        Mgr3b* mgr = DAT_00b43d08;
        LA3 list;
        list.head = 0;
        LAZY3(DAT_00b207e4)
  LN3* node = DAT_00b207e4->New(0xc);
        int dir = (a1 == 0) * 2 - 1;
        node->next = node;
        node->prev = node;
        list.head = node;
        Flt3* f = (Flt3*)FUN_005e55e0(0xc);
        if (f)
        {
            f->Ctor();
            ((void**)f)[0] = &DAT_00a88050;
            ((void**)f)[1] = &DAT_00a88038;
        }
        else
        {
            f = 0;
        }
        f->AddRef();
        m28->Q(&list, &rect[0], &rect[2], f, dir);
        f->Release();
        if (a1)
        {
            if (x2 >= x1)
            {
                int xe = (x1 + 1) << 4;
                do
                {
                    int z = *(volatile int*)&z1;
                    if (z2 >= z)
                    {
                        int ze = (z + 1) << 4;
                        do
                        {
                            char ok = 1;
                            if (!self->m2c->Has(x1, z) && !((float)fabs(self->m2c->H(x1, z) - h) < 0.05f))
                            {
                                L3 l2;
                                LN3* c_197 = *(LN3* volatile*)&l2.head;
                                l2.head = 0;
                                LN3* hd = (LN3*)FUN_0090cf54(0xc);
                                hd->next = hd;
                                hd->prev = hd;
                                (l2.head) = hd;
                                L3* a_263 = &l2;
                                if (mgr->Q(a_263, x1 - 1, z - 1, x1, z, 0))
                                {
                                    LN3* n = l2.head->next;
                                    LN3* e = l2.head;
                                    LN3* c_225 = e;
                                    if (n != c_225)
                                    {
                                        LN3* c_118 = n;
                                        LN3* c_538 = c_118;
                                        do
                                        {
                                            It3* it = n->val;
                                            if (ok && it != ign && it->Check())
                                            {
                                                ok = 0;
                                            }
                                            n = n->next;
                                        }
                                        while (c_225 != c_538);
                                    }
                                }
                                LN3* c = l2.head->next;
                                if (c != l2.head)
                                {
                                    do
                                    {
                                        LN3* d = c;
                                        c = c->next;
                                        It3* c_98 = d->val;
                                        It3* v = c_98;
                                        if (v)
                                        {
                                            v->Release();
                                        }
                                        FUN_0090cf63(d);
                                    }
                                    while (c != l2.head);
                                }
                                l2.head->next = l2.head;
                                LN3* c_15 = l2.head;
                                c_15->prev = c_15;
                                FUN_0090cf63(c_15);
                                if (ok)
                                {
                                    float r0 = (float)(xe - 0x20) + 1.5f;
                                    volatile int t_s1 = ze - 0x20;
                                    float r1 = (float)t_s1 + 1.5f;
                                    float r2 = (float)xe - 1.5f;
                                    float r3 = (float)ze - 1.5f;
                                    LN3* e2 = list.head;
                                    LN3* n2 = e2->next;
                                    if (n2 != e2)
                                    {
                                        do
                                        {
                                            float mn[3];
                                            float mx[3];
                                            n2->val->Bounds(mn, mx);
                                            if (r2 < mn[0] || r0 > mx[0] || r3 < mn[2] || r1 > mx[2] == 0)
                                            {
                                                goto Lhit;
                                            }
                                            n2 = n2->next;
                                        }
                                        while (n2 != list.head);
                                    }
                                    count++;
                                    if (a0)
                                    {
                                        self->m2c->Set(x1, z, h);
                                    }
                                    Lhit:
                                    ;
                                }
                            }
                            z++;
                            ze += 0x10;
                        }
                        while (!(z > z2));
                    }
                    x1++;
                    xe += 0x10;
                }
                while (x1 <= x2);
                if (count)
                {
                    rect[3]++;
                    rect[2]++;
                    self->m2c->Update(1, 1, rect, a8);
                }
            }
        }
        else
        {
            if (list.head->next == list.head)
            {
                a1 = 1;
                if (x1 <= x2)
                {
                    int x;
                    x = x1;
                    do
                    {
                        int z = z1;
                        int zm = z2;
                        if (z <= zm)
                        {
                            do
                            {
                                if ((float)fabs(self->m2c->H(x, z) - h) > 0.05f)
                                {
                                    count++;
                                }
                                z++;
                            }
                            while (z <= zm);
                        }
                        x++;
                    }
                    while (x <= x2);
                    if (count)
                    {
                        L3 l3;
                        l3.head = 0;
                        LN3* hd = (LN3*)FUN_0090cf54(0xc);
                        hd->next = hd;
                        hd->prev = hd;
                        l3.head = hd;
                        int a_14 = rect[0];
                        int a_140 = rect[3];
                        if (mgr->Q(&l3, a_14, rect[1], rect[2], a_140, 0))
                        {
                            LN3* e = l3.head;
                            LN3* n = e->next;
                            if (n != e)
                            {
                                do
                                {
                                    It3* it = n->val;
                                    It3* c_8 = it;
                                    if (a1 && c_8 != ign && c_8->Check())
                                    {
                                        a1 = 0;
                                    }
                                    n = n->next;
                                }
                                while (n != e);
                            }
                        }
                        l3.Clear2();
                        if (l3.head)
                        {
                            FUN_0090cf63(l3.head);
                        }
                        if (a1)
                        {
                            if (a0)
                            {
                                int r[4];
                                r[0] = x1;
                                r[1] = z1;
                                r[2] = x2;
                                r[3] = z2;
                                if (r[0] < 0)
                                {
                                    r[0] = 0;
                                }
                                if (r[1] < 0)
                                {
                                    r[1] = 0;
                                }
                                if (r[2] > self->m14)
                                {
                                    r[2] = self->m14;
                                }
                                if (r[3] > self->m18)
                                {
                                    r[3] = self->m18;
                                }
                                self->m2c->Flatten(r, h, 0, a8);
                                self->m2c->Update(1, 1, r, a8);
                            }
                        }
                    }
                }
            }
        }
        self->m28->Get(&list);
        return count;
    }
}
#pragma code_seg()
