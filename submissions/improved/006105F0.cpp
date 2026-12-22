class cISC4NetworkOccupant
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual float GetAltitude(float x, float z);     // +0xe0
};
class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual float GetAltitude(float x, float z);     // +0x34
};
extern cISTETerrain *DAT_00b43cf4;

// True when the occupant's surface lies below the terrain, or more than 0.01 above it, at a corner of the cell.
// static noinline: the binary passes the cell in ecx/eax and the objects in edi/esi (only caller: 0x00613950)
#pragma code_seg(".text$006105F0")
static __declspec(noinline) bool IsAboveOrBelowTerrain(int cellX, int cellZ, cISC4NetworkOccupant *occupant, cISTETerrain *terrain)
{
	float left = (float)(cellX * 16);
	float top = (float)(cellZ * 16);
	float gap = occupant->GetAltitude(left, top) - terrain->GetAltitude(left, top);
	if (gap < 0.0f || gap > 0.01)
		return true;

	float right = left + 16.0f;
	gap = occupant->GetAltitude(right, top) - terrain->GetAltitude(right, top);
	if (gap < 0.0f || gap > 0.01)
		return true;

	float bottom = top + 16.0f;
	gap = occupant->GetAltitude(left, bottom) - terrain->GetAltitude(left, bottom);
	if (gap < 0.0f || gap > 0.01)
		return true;

	gap = occupant->GetAltitude(right, bottom) - terrain->GetAltitude(right, bottom);
	if (gap < 0.0f || gap > 0.01)
		return true;
	return false;
}
#pragma code_seg()

// the caller 0x00613950: its current best draft, unchanged apart from the call of IsAboveOrBelowTerrain and dropped volatile reads
//@@block 00613950
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Tool { V1 V1 virtual void release(); V1 V1 virtual char f14(); V16 V16 V16 V4 V1 V1 V1 virtual void setf(int); virtual char f8(); };
struct IU { virtual char QI(unsigned, Tool **); int rot; };
struct Msg { V4 virtual unsigned type(); V4 virtual unsigned a24(); virtual IU *a28(); V1 V1 V1 virtual unsigned a38(); virtual IU *a3c(); V4 V4 virtual int a60(); };
struct Occ { V1 V1 virtual void release(); };
struct Net { V1 virtual void addref(); virtual void release(); V4 V1 virtual char f20(unsigned); V4 V4 V4 V1 virtual char f58(int); V16 V16 V4 virtual void fec(int *, int *); };
struct Node { Node *next; Node *prev; Occ *val; };
struct L1 { Node *head; L1(); ~L1(); void push(Occ **); };
struct L2 { Node *head; L2(const char &); ~L2(); void push(Net **); };
struct Filter { V1 V1 virtual void release(); int pad; int pad2; int mask; Filter(); };
struct OccMgr { V1 V1 virtual void release(); V16 V16 V4 V1 virtual char get(void *, int *, int *, Filter *, int); V4 virtual void fb4(void *, int, int, int, unsigned); V1 V1 virtual void fc0(L1 *); };
template <class T> struct AR { T *p; AR(T *); __forceinline ~AR() { p->release(); } };
struct V12 { void *b; void *e; void *c; V12(const V12 &); void * push(int *); };
struct VV { V12 *b; V12 *e; V12 *c; __forceinline VV() { b = 0; e = 0; c = 0; } void init(int); ~VV(); };
struct NT { V1 V1 V1 virtual void begin(); virtual void end(); void update(V12, L2 *, int); };
struct SLM { V4 V1 virtual NT *get(int, int); };
struct Mid { V64 V16 V4 V4 V4 V1 virtual int w(); virtual int h(); };
struct Dbc { V16 V4 V4 V4 virtual char f70(); };
struct Prim { V4 V1 V1 virtual void f18(L1 *); void f610b80(); void retrofit(); void rotate(int, int); };
struct ToolVec { Tool **b; Tool **e; };
extern OccMgr *g_b43d0c;
extern Mid *g_b43cec;
extern Dbc *g_b43dbc;
SLM *fn602680();
void fn610880(void *, void *, void *);
Tool **fn8bc520(Tool **, Tool **, Tool **);
void fn610bb0();

struct PF_pushTool { void pushTool(void *); };
void pushTool(ToolVec *, Tool **);

struct NM {
  void *vt; char pad[0xa]; char dirty; char pad2;
  int x0; int y0; int x1; int y1;
  Tool **tb; Tool **te;
  char pad3[0x84 - 0x28]; int a84; char pad4[0xb8 - 0x88]; int ab8;
  __forceinline Prim *p() { return (Prim *)((char *)this - 4); }
  bool DoMessage(Msg *msg);
};

#pragma code_seg(".text$00613950")
bool NM::DoMessage(Msg *msg)
{
    int mx;
    Tool **c_2;
    char al;
    Net *c;
    switch (msg->type())
    {
        case 0x26d31ec2:
        {
            {
                void *t = 0;
                void * a_123 = &ab8;
                void * a_593 = &t;
                fn610880(&a84, a_123, a_593);
            }
            return true;
            p()->f610b80();
        }
        case 0x26d31ec1:
        p()->retrofit();
        if (!g_b43dbc->f70())
        {
            break;
        }
        case 0xc9da96e9:
        {
            Tool ** c_35 = te;
            for (Tool **it = tb, **end = c_35; it != end; ++it)
            {
                if ((*it)->f8())
                {
                    (*it)->setf(1);
                }
            }
            break;
        }
        case 0x278e6003:
        {
            unsigned a = msg->a24();
            unsigned b = msg->a38();
            {
                int r[4];
                r[0] = (a >> 16) - 1;
                r[1] = (b >> 16) - 1;
                r[2] = (unsigned short)a;
                r[3] = (unsigned short)b;
                mx = g_b43cec->w() - 1;
                {
                    int my = g_b43cec->h() - 1;
                    if (r[1] < 0)
                    {
                        r[1] = 0;
                    }
                    if (r[0] < 0)
                    {
                        r[0] = 0;
                    }
                    if (r[2] > mx)
                    {
                        r[2] = mx;
                    }
                    if (r[3] > my)
                    {
                        r[3] = my;
                    }
                }
                if (dirty)
                {
                    if (r[0] < x0)
                    {
                        x0 = r[0];
                    }
                    if (r[2] > x1)
                    {
                        x1 = r[2];
                    }
                    if (r[1] < y0)
                    {
                        y0 = r[1];
                    }
                    if (r[3] > y1)
                    {
                        y1 = r[3];
                    }
                }
                else
                {
                    x0 = r[0];
                    x1 = r[2];
                    y1 = r[3];
                    y0 = r[1];
                }
                if (msg->a60() != 5)
                {
                    AR<OccMgr> mgr(g_b43d0c);
                    L1 keep;
                    AR<Filter> filter(new Filter);
                    filter.p->mask = 0x1fff;
                    {
                        L1 found;
                        if (mgr.p->get(&found, &r[0], &r[2], filter.p, -1))
                        {
                            Node *end = found.head;
                            for (Node *i = end->next; i != end; i = i->next)
                            {
                                Occ *o = i->val;
                                Net *n = o ? (Net *)((char *)o - 4) : 0;
                                if (msg->a60() != 4 &&
              (msg->a60() == 3 || (!n->f58(4) && !n->f58(7))))
                                {
                                    int px, pz;
                                    n->fec((&px), &pz);
                                    if (IsAboveOrBelowTerrain(px, pz, (cISC4NetworkOccupant *)n, DAT_00b43cf4))
                                    {
                                        if ((msg->a60() != 6 || !n->f20(0x80000)))
                                        {
                                            keep.push(&o);
                                            continue;
                                        }
                                    }
                                }
                                o->release();
                            }
                        }
                    }
                    p()->f18(&keep);
                    g_b43d0c->fc0(&keep);
                }
            }
            if (dirty)
            {
                break;
            }
        }
        case 0x6a3b0afd:
        {
            if (x0 <= x1 && y0 <= y1)
            {
                {
                    VV vv;
                    vv.init(13);
                    AR<OccMgr> mgr(g_b43d0c);
                    L1 found;
                    int r[4];
                    r[0] = x0;
                    r[1] = y0;
                    r[2] = x1;
                    r[3] = y1;
                    AR<Filter> filter(new Filter);
                    filter.p->mask = 0x90;
                    if (mgr.p->get(&found, &r[0], &r[2], filter.p, -1))
                    {
                        Node *end = found.head;
                        L2 l4(al);
                        L2 l7(al);
                        for (Node *i = found.head->next; i != end; i = i->next)
                        {
                            Occ *o = i->val;
                            Occ * c_314 = o;
                            Net *n = c_314 ? (Net *)((char *)c_314 - 4) : 0;
                            c = n;
                            for (int k = 0; k < 13; k++)
                            {
                                if (n->f58(k))
                                {
                                    int pt[2];
                                    n->fec(&pt[0], &pt[1]);
                                    vv.b[k].push(pt);
                                    if (k == 4)
                                    {
                                        n->addref();
                                        l4.push(&c);
                                    }
                                    else
                                    {
                                        if (k == 7)
                                        {
                                            n->addref();
                                            l7.push(&c);
                                        }
                                    }
                                }
                            }
                            n->release();
                        }
                        if (l4.head->next != l4.head)
                        {
                            NT *nt = fn602680()->get(4, 0);
                            nt->begin();
                            NT * c_87 = nt;
                            c_87->update(vv.b[4], &l4, 4);
                            c_87->end();
                        }
                        if (l7.head->next != l7.head)
                        {
                            NT *nt = fn602680()->get(7, 0);
                            nt->begin();
                            nt->end();
                            nt->update(vv.b[7], &l7, 7);
                        }
                    }
                }
                x0 = 0x7fffffff;
                y0 = 0x7fffffff;
                y1 = -1;
                x1 = -1;
            }
            dirty = 0;
            return true;
        }
        case 0x6ab97795:
        g_b43d0c->fb4(fn610bb0, 0, 0, 0, 0xc772bf98);
        return true;
        case 0x99ef1142:
        {
            IU *u = msg->a28();
            Tool *t = 0;
            if (u == 0)
            {
                break;
            }
            if (!u->QI(0xa821ef94, &t))
            {
                break;
            }
            if (t->f14())
            {
                ((PF_pushTool*)((ToolVec *)&tb))->pushTool((void *)(&t));
                return true;
            }
            t->release();
            return true;
        }
        case 0xa6b79602:
        {
            IU *u = msg->a28();
            IU *v = msg->a3c();
            if (u->rot == v->rot)
            {
                break;
            }
            p()->rotate(u->rot, v->rot);
            return true;
        }
        case 0x99ef1143:
        {
            IU *u = msg->a28();
            Tool *t = 0;
            if (u)
            {
                if (!u->QI(0xa821ef94, &t))
                {
                    break;
                }
                if (t->f14())
                {
                    Tool **e = te;
                    Tool **f = fn8bc520(tb, e, &t);
                    if (e != f)
                    {
                        (*f)->release();
                        if (f != te - 1)
                        {
                            *f = te[-1];
                        }
                        te -= 1;
                    }
                }
                t->release();
                return true;
            }
            else
            {
                break;
            }
        }
        case 0xc9da96e8:
        {
            c_2 = te;
            for (Tool **it = tb, **end = c_2; it != end; ++it)
            {
                if ((*it)->f8())
                {
                    (*it)->setf(0);
                }
            }
            return true;
        }
        case 0xea3b0af1:
        y0 = 0x7fffffff;
        x0 = 0x7fffffff;
        x1 = -1;
        y1 = -1;
        dirty = 1;
        return true;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// helpers-match: 006105F0 (file-static; integrated with their caller 00613950 once it matches)
// improves: 006105F0 00613950
