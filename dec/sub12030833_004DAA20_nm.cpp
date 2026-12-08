// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlZone_00a92c94_VT {        // vtable 00a92c94, 4 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int DoMessage(int);   // +0xc
};
struct cSC4ViewInputControlZone_00a92ca8_VT {        // vtable 00a92ca8, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int OnKeyUp(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004DAA20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ITerr { V64 V16 V4 V4 V4 V1 virtual int w(); virtual int h(); };
struct Pt { int x; int z; };
struct Node { Node* next; Node* prev; Pt v; };
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void* FUN_005e55e0(unsigned);
extern ITerr* DAT_00b43cec;
struct CellMap { int p[4]; unsigned** rows; void FUN_004422a0(int, int, char*); };
struct Region {
	int x0, z0, x1, z1;
	CellMap map;
	__forceinline static void* operator new(unsigned n) { return FUN_005e55e0(n); }
	__forceinline Region(int a, int b, int c, int d, char* init) {
		x0 = a; z0 = b; x1 = c; z1 = d;
		*init = 0;
		map.FUN_004422a0(c - a + 1, d - b + 1, init);
	}
};
struct ZoneCtl {
	char FUN_004da880(Pt*, Pt*, int, Node**);
	Region* FloodFillRegion(Pt start);
};
__forceinline void Push(Node* h, int x, int z)
{
	Node* n = (Node*)FUN_0090cf54(0x10);
	Pt* v = &n->v;
	if (v) {
		v->x = x;
		v->z = z;
	}
	Node* p = h->prev;
	n->next = h;
	n->prev = p;
	p->next = n;
	h->prev = n;
}
struct R4 { int minx, minz, maxx, maxz; };
#pragma code_seg(".text$004DAA20")
Region* ZoneCtl::FloodFillRegion(Pt start)
{
    ITerr* t = DAT_00b43cec;
    ZoneCtl* self = this;
    int mx = t->w() - 1;
    int mz = t->h() - 1;
    Node* head = (Node*)FUN_0090cf54(0x10);
    Node* list = head;
    head->next = head;
    head->prev = head;
    char ok = FUN_004da880(&start, &start, 8, &list);
    int sx = start.x;
    int sz = start.z;
    if (ok)
    {
        Push(head, sx, sz);
    }
    R4 r;
    r.minx = sx;
    r.minz = sz;
    r.maxx = sx;
    r.maxz = sz;
    for (Node* n = head->next; n != head; n = n->next)
    {
        int cx = n->v.x;
        if (cx < r.minx)
        {
            r.minx = cx;
        }
        if (cx > r.maxx)
        {
            r.maxx = cx;
        }
        int cz = n->v.z;
        if (cz < r.minz)
        {
            r.minz = cz;
        }
        if (cz > r.maxz)
        {
            r.maxz = cz;
        }
        if (cz > 0)
        {
            int a = cx, b = cz - 1;
            Pt p1;
            p1.x = a;
            p1.z = b;
            if (self->FUN_004da880(&p1, &start, 8, &list))
            {
                Push(head, a, b);
            }
        }
        if (n->v.z < mz)
        {
            int a = n->v.x, b = n->v.z + 1;
            Pt p2;
            p2.x = a;
            p2.z = b;
            if (self->FUN_004da880(&p2, &start, 8, &list))
            {
                Push(head, a, b);
            }
        }
        if (n->v.x > 0)
        {
            int a = n->v.x - 1, b = n->v.z;
            Pt p3;
            p3.x = a;
            p3.z = b;
            if (self->FUN_004da880(&p3, &start, 8, &list))
            {
                Push(head, a, b);
            }
        }
        if (n->v.x < mx)
        {
            int a = n->v.x + 1, b = n->v.z;
            Pt p4;
            p4.x = a;
            p4.z = b;
            if (self->FUN_004da880(&p4, &start, 8, &list))
            {
                Push(head, a, b);
            }
        }
    }
    if (head->next != head)
    {
        Region* m = new Region(r.minx, r.minz, r.maxx, r.maxz, (char*)&start);
        for (Node* n = head->next; n != head; n = n->next)
        {
            unsigned zz = n->v.z - m->z0;
            (m->map.rows[n->v.x - m->x0])[zz >> 5] |= 1 << (zz & 0x1f);
        }
        for (Node* c = head->next; c != head;)
        {
            Node* d = c;
            c = c->next;
            FUN_0090cf63(d);
        }
        head->next = head;
        head->prev = head;
        FUN_0090cf63(head);
        return m;
    }
    head->next = head;
    head->prev = head;
    FUN_0090cf63(head);
    return 0;
}
#pragma code_seg()








// submitted: wave17-c; model claude-opus-5-5
// improves: 004DAA20
