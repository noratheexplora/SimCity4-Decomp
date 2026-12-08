//@@block 00491230
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(sin, cos)
extern "C" double sin(double);
extern "C" double cos(double);
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct G592Base { virtual bool QI(unsigned id, void** out); virtual int AddRef(); virtual int Release(); };
struct G592Props : G592Base { virtual bool Has(unsigned id); };
struct G592Vec { Z_prmz<float> x; Z_prmz<float> y; Z_prmz<float> z; };
__forceinline G592Vec operator*(const G592Vec& v, float s) { G592Vec r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
__forceinline G592Vec operator-(const G592Vec& a, const G592Vec& b) { G592Vec r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline G592Vec operator+(const G592Vec& a, const G592Vec& b) { G592Vec r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
struct G592Lots { V4 V1 V1 V1 virtual void Add(int id); };
struct G592Occ : G592Base { V1 V1 V1 virtual G592Props* GetProps(); virtual unsigned Type(); virtual void GetPos(G592Vec* v); V1 virtual void GetBox(G592Vec* a, G592Vec* b); V4 V4 virtual G592Lots* GetLots(); };
struct G592Bld : G592Base { V4 V4 V1 V1 V1 virtual unsigned Model38(); };
struct G592Inst : G592Base { V4 V1 V1 virtual unsigned Model24(); V1 V1 virtual unsigned Model30(); };
struct G592Box { G592Vec a, b; };
struct G592VB { void* data; unsigned short pad; unsigned short n; void* fmt; };
struct G592Geo { G592VB* vb; };
struct G592Tex { unsigned int AddRef(); int Release(); };
struct G592Mat { char pad[0xb]; unsigned unsigned char pass; char pad2[4]; G592Tex* tex; };
struct G592Mesh : G592Base { virtual unsigned Count(); virtual G592Geo* Geo(unsigned i); V1 virtual G592Mat* Mat(unsigned i); };
struct G592Model : G592Base { V1 V1 V1 virtual void GetMesh(int a, G592Mesh** out); virtual void GetBBox(G592Box* b); };
struct G592Key { unsigned type, group, inst; int _pad_prm[1]; };
struct G592Res { V1 V1 V1 virtual bool Find(G592Key* k, unsigned id, G592Model** out, int a, int b); };
struct G592Xf { Z_prmz<unsigned char> ver; Z_prmz<unsigned char> flags; char pad[5]; float m[3][3]; float t[3]; float s; int _pad_prm[1]; };
struct G592Draw { V4 V4 V1 V1 V1 virtual int Add(G592Tex* t, unsigned n, void* p, void* q, G592Box* box, G592Xf* xf); };
struct G592Rend2 { V16 V1 V1 virtual G592Draw* Get(int a); };
struct G592Rend { V64 V1 V1 virtual G592Rend2* Get(); };
struct G592Opt { char pad[0x1fc]; int level; };
struct G592Lim { char pad[0x134]; float minH; };
struct G592Ctx { char pad[0x18]; G592Opt* opt; char pad2[8]; G592Lim* lim; };
struct G592Scale { char pad[0x154]; float s; };
struct G592BufA { void* p; int Init(int n); };
struct G592BufB { void* p; int Init(int n); };
extern G592Ctx* g592_ctx;
extern int g592_zero;
extern double g592_ang;
bool __cdecl G592GetProp(G592Props*, unsigned, char*);
unsigned G592GetInst(G592Inst** out, G592Occ* o, unsigned __int64 id);
unsigned int __cdecl G592ModelID(G592Occ*, int, int, unsigned, int, int, int);
void G592XfBox(G592Xf* x, G592Box* b);
void G592Extract(unsigned n, void* fmt, void* dst, void* src, int a, int b);
void G592Free(void* p);
static inline bool G592IsType(G592Occ* o) { return o->Type() == 0x2890d4de; }
struct G592Maker {
    char pad[0x10]; G592Res* res; char pad2[8]; G592Scale* scale; char pad3[0x54]; G592Rend* rend;
    char CreateOccupantShadow(G592Occ* occ, int lod, int rot);
    void Find(G592Props* props, char flag, unsigned model, G592Vec* v, int z, G592Xf* x);
};
template <class R, class T> inline void RelC_prm(T *&p) { if (p) { T *t = p; p = 0; ((R *)t)->Release(); } }
#pragma code_seg(".text$00491230")
char G592Maker::CreateOccupantShadow(G592Occ* occ, int lod, int rot)
{
    G592Props* props = occ->GetProps();
    unsigned model = 0;
    char off, c13;
    if (props == 0)
    {
        return 0;
    }
    if (G592GetProp(props, 0x29244db, &off) && off)
    {
        return 0;
    }
    G592Bld* volatile q = 0;
    occ->QI(0x87dda3a9, (void**)&q);
    G592Bld* bld = q;
    G592Inst* in;
    if (bld)
    {
        bld->AddRef();
        if (q)
        {
            q->Release();
        }
        model = bld->Model38();
        c13 = 0;
        if (G592GetProp(props, 0xea3209f9, (&c13)) && c13)
        {
            bld->Release();
            return 0;
        }
    }
    else
    {
        G592GetInst(&in, occ, 0xe9793a65);
        if (in)
        {
            if (g592_ctx->opt->level >= 3)
            {
                goto go;
            }
            G592Inst* c_98 = in;
            return 0;
            go:
            c_98->Release();
            fail:
            if (!G592GetProp(props, 0x8a5e5db8, &c13))
            {
                goto fail;
            }
            if (!c13)
            {
                goto fail;
            }
            c_98->Release();
            model = c_98->Model24();
        }
        else
        {
            G592GetInst(&in, occ, 0xc83dd057);
            if (in)
            {
                G592Inst* c_88 = *(G592Inst* volatile*)&in;
                model = c_88->Model30();
                c_88->Release();
            }
            else
            {
                if (!G592IsType(occ))
                {
                    return 0;
                }
            }
        }
    }
    int flag;
    flag = props->Has(0xe83a081d);
    int rot2;
    rot2 = (rot + 1) % 4;
    G592Mesh* mesh;
    c13 = g592_ctx->opt->level >= 4;
    mesh = 0;
    int i;
    i = lod;
    G592Box bbox;
    bbox.a.x = 1.0f;
    bbox.a.y = 1.0f;
    bbox.a.z = 1.0f;
    G592Model* mdl;
    G592Box bbox_s1;
    for (; i >= 0; i--)
    {
        G592Key key;
        key.inst = 0;
        key.type = 0x5ad0e817;
        key.inst = G592ModelID(occ, i, rot2, model, flag, (int)((&key.type)), (int)(&key.group));
        key.group = 0xbadb57f1;
        if (key.inst != 0)
        {
            if (res->Find(&key, 0x9ad0e7e3, &mdl, 0, 0) == 0)
            {
                if (mdl)
                {
                    mdl->Release();
                }
                continue;
            }
            RelC_prm<G592Mesh>(mesh);
            mdl->GetMesh(0, &mesh);
            mdl = 0;
            G592Mesh* c_12 = mesh;
            if (c_12)
            {
                if (c_12->Count() != 0 && (c13 || c_12->Count() == 1))
                {
                    mdl->GetBBox(&bbox_s1);
                    G592Lim* c_252 = g592_ctx->lim;
                    if ((bbox_s1.b.y - bbox_s1.a.y) * scale->s < c_252->minH)
                    {
                        G592Model* c_4 = mdl;
                        if (c_4)
                        {
                            c_4->Release();
                        }
                        if (c_12)
                        {
                            c_12->Release();
                        }
                        if (bld)
                        {
                            bld->Release();
                            return 0;
                        }
                        return 0;
                    }
                    if (mdl)
                    {
                        mdl->Release();
                    }
                    break;
                }
            }
            if (mdl)
            {
                mdl->Release();
            }
        }
    }
    if (!(i >= 0))
    {
        if (mesh)
        {
            mesh->Release();
        }
        if (!bld)
        {
            return 0;
        }
        bld->Release();
        return 0;
    }
    G592Vec pos;
    int zi;
    zi = *(int*)&g592_zero;
    *(int*)&pos.x = zi;
    *(int*)&pos.y = zi;
    *(int*)&pos.z = zi;
    G592Xf xf;
    xf.m[0][0] = 1.0f;
    xf.m[1][0] = 0;
    xf.m[2][0] = 0;
    xf.m[0][1] = 0;
    xf.m[2][1] = 0;
    xf.m[1][1] = 1.0f;
    xf.m[0][2] = 0;
    xf.m[1][2] = 0;
    xf.m[2][2] = 1.0f;
    xf.s = 1.0;
    xf.t[0] = 0;
    xf.t[1] = 0;
    xf.t[2] = 0;
    G592Vec* volatile a_385 = &pos;
    occ->GetPos(a_385);
    G592Xf xf_s1;
    Find(props, flag, model, &pos, 0, &xf_s1);
    {
        float co = cos(g592_ang);
        float si = sin(g592_ang);
        float d = xf_s1.m[1][0];
        G592Vec t1, t2;
        t1.x = xf_s1.m[0][2] * si;
        t1.y = xf_s1.m[1][2] * si;
        t1.z = xf_s1.m[2][2] * si;
        t2.x = xf_s1.m[0][0] * co;
        t2.y = d * co;
        float rz = t2.z - t1.z;
        t2.z = xf_s1.m[2][0] * co;
        *(int*)&xf_s1.m[2][0] = *(int*)&rz;
        xf_s1.m[0][0] = (t2.x - t1.x);
        xf_s1.m[1][0] = (t2.y - t1.y);
        G592Vec t3, t4;
        t3.z = xf_s1.m[2][2] * co;
        t3.x = xf_s1.m[0][2] * co;
        xf_s1.flags |= 4;
        xf_s1.ver++;
        t3.y = xf_s1.m[1][2] * co;
        t4.x = xf_s1.m[0][0] * si;
        *(&t4.y) = d * si;
        t4.z = *(float*)&(*(int*)&xf_s1.m[2][0]) * si;
        float sz;
        sz = t4.z + t3.z;
        xf_s1.m[0][2] = t4.x + t3.x;
        *(int*)&xf_s1.m[2][2] = *(int*)&sz;
        xf_s1.m[1][2] = t4.y + t3.y;
    }
    G592Box box2;
    box2.a.x = bbox_s1.a.x;
    box2.a.y = bbox_s1.a.y;
    box2.a.z = bbox_s1.a.z;
    box2.b.x = bbox_s1.b.x;
    box2.b.y = bbox_s1.b.y;
    box2.b.z = bbox_s1.b.z;
    G592Box box2_s1;
    G592XfBox(&xf_s1, &box2_s1);
    for (rot = 0; rot < mesh->Count(); rot++)
    {
        G592Geo* geo = mesh->Geo(rot);
        G592Mat* mat = mesh->Mat(rot);
        unsigned short cnt;
        cnt = geo->vb->n;
        if (mat->pass >= 1)
        {
            if (geo->vb->n >= 3)
            {
                cnt = cnt;
                G592BufA ba;
                G592BufB bb;
                {
                    bb.Init(cnt);
                    G592BufA c_185 = ba;
                    ba.Init(cnt);
                }
                void* pb = bb.p;
                G592Extract(cnt, geo->vb->fmt, ba.p, geo->vb->data, 0, 0);
                void* a_99 = geo->vb->fmt;
                G592Extract(cnt, a_99, pb, geo->vb->data, 7, 0);
                G592Tex* tex = mat->tex;
                if (tex != 0)
                {
                    tex->AddRef();
                }
                G592Rend2* r2 = rend->Get();
                if (r2)
                {
                    G592Draw* dr = r2->Get(0);
                    if (dr)
                    {
                        G592Box ob;
                        ob.b.x = 0;
                        ob.a.x = 1.0f;
                        ob.a.y = 1.0f;
                        ob.b.y = 0;
                        ob.a.z = 1.0f;
                        ob.b.z = 0;
                        occ->GetBox(&ob.a, (&ob.b));
                        int id = dr->Add(tex, cnt, ba.p, pb, g592_ctx->opt->level >= 5 ? &box2_s1 : &ob, &xf_s1);
                        if (id != -1)
                        {
                            occ->GetLots()->Add(id);
                        }
                    }
                }
                if (tex)
                {
                    tex->Release();
                }
                if (pb)
                {
                    G592Free(pb);
                }
                if (ba.p != 0)
                {
                    G592Free(ba.p);
                }
            }
        }
    }
    if (mesh)
    {
        mesh->Release();
    }
    if (bld)
    {
        bld->Release();
        return 1;
    }
    return 1;
}
#pragma code_seg()
