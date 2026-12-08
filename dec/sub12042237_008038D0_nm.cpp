//@@block 008038D0
typedef unsigned uint;
typedef unsigned short ushort;
char* __cdecl FUN_009eeb70(char*, char*, uint);
void* __cdecl FUN_00800e80(uint);
void __cdecl FUN_00800ec0(void*, uint);
int __cdecl FUN_008d01f0(int);
ushort __cdecl FUN_008d0370(int);
struct VecC {
    char* b; char* e; char* c;
    void FUN_00615840(char*, uint, char*);
    void FUN_00614380(char*, uint);
    __forceinline void erase(char* f, char* l) {
        char* en = e;
        char* r;
        if (l == en) {
            r = f;
        } else {
            uint n = en - l;
            r = FUN_009eeb70(f, l, n) + n;
        }
        e = r;
    }
};
extern float g_b4e714;
extern int g_b0e37c;
struct V3 { float x, y, z; };
__forceinline void Fill3(V3& d, const float& v) { d.x = v; d.y = v; d.z = v; }
struct VA {
    int fmt;
    ushort stride;
    ushort count;
    char* db; char* de; char* dc;
    V3 a0, a1;
    ushort refs;
    void FUN_0050c660();
    __forceinline void Rel() {
        ushort c = refs;
        if (c > 1) {
            refs = c - 1;
        } else {
            if (db)
                ((VecC*)&dc)->FUN_00614380(db, dc - db);
            FUN_00800ec0(this, 0x30);
        }
    }
};
struct VAVec {
    VA** b; VA** e; VA** c;
    void FUN_008031f0(VA**, uint, VA**);
};
int __cdecl FUN_005105c0(VA**, VA**, VA**, void*, int);
void __cdecl FUN_00511040(int, VA**, void*);
struct IObj {
    virtual char QI(uint, void*);
    virtual void AddRef();
    virtual void Release();
    virtual uint Count();
    virtual VA** At(uint);
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct IB { virtual void b0(); virtual void b1(); virtual void Release(); };
struct IQ : virtual IB { V4 V4 V4 virtual int v30(); };
struct Vec24 { int b, e, c; int FUN_0064cf40(int, int); };
struct Proc {
    IObj* m0;
    IObj* m4;
    int m8;
    VAVec mc;
    char p18[0xc];
    Vec24 m24;
    VecC m30;
    char m3c;
    char SetModel(IObj* model);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$008038D0")
char Proc::SetModel(IObj* model)
{
    IObj** pm4 = &m4;
    uint have;
    if (m4)
    {
        int d0;
        uint i = 0;
        if ((uint)(mc.e - mc.b) > 0)
        {
            do
            {
                VA** src = &mc.b[i];
                VA** dst = (*pm4)->At(i);
                if (src != dst)
                {
                    VA* s = *src;
                    VA* d = *dst;
                    if (s != d)
                    {
                        if (s)
                        {
                            s->refs++;
                        }
                        *dst = s;
                        if (d)
                        {
                            d->FUN_0050c660();
                        }
                    }
                }
                ++i;
            }
            while (i < (uint)(mc.e - mc.b));
        }
        {
            long e = FUN_005105c0(mc.e, mc.e, mc.b, &d0, 0);
            int d0_s1;
            FUN_00511040(e, mc.e, &d0_s1);
            mc.e = (VA**)e;
        }
        {
            Vec24* v = &m24;
            v->FUN_0064cf40(v->b, v->e);
        }
        char* c_13 = m30.e;
        m30.erase(m30.b, c_13);
        if (m3c)
        {
            *pm4 = 0;
        }
        else
        {
            IObj* p = *pm4;
            if (p)
            {
                *pm4 = 0;
                p->Release();
            }
        }
    }
    {
        IObj* old = m0;
        if (model != old)
        {
            if (model)
            {
                model->AddRef();
            }
            m0 = model;
            if (old)
            {
                old->Release();
            }
        }
    }
    m3c = 0;
    if (model)
    {
        IQ* q = 0;
        if (model->QI(0xa818edd8, &q))
        {
            if (q->v30() > 1)
            {
                IObj* p = m0;
                if (p)
                {
                    m0 = 0;
                    p->Release();
                }
                q->Release();
                return 0;
            }
            q->Release();
        }
        {
            IObj* r = 0;
            IObj *r_s1;
            model->QI(0x26a68448, &r_s1);
            IObj* p = r_s1;
            if (p)
            {
                p->AddRef();
                if (r_s1)
                {
                    r_s1->Release();
                }
            }
            if ((void*)&p != (void*)pm4)
            {
                IObj* old = *pm4;
                if (p != old)
                {
                    if (p)
                    {
                        p->AddRef();
                    }
                    *pm4 = p;
                    if (old)
                    {
                        old->Release();
                    }
                }
            }
            if (p)
            {
                p->Release();
            }
        }
        if (*pm4)
        {
            uint i = 0;
            for (;;)
            {
                i++;
                {
                    VA* v = *(*pm4)->At(i);
                    if (i >= (*pm4)->Count())
                    {
                        break;
                    }
                    if (*(int*)v != FUN_008d01f0(2))
                    {
                        IObj* p = *pm4;
                        if (p)
                        {
                            *pm4 = 0;
                            p->Release();
                        }
                        break;
                    }
                }
            }
        }
    }
    if (*pm4)
    {
        if ((*pm4)->Count())
        {
            uint n = (*pm4)->Count();
            VA** vb = mc.b;
            VA** ve = mc.e;
            VA** c_7 = vb;
            uint sz = ve - c_7;
            {
                VA* nul = 0;
                VA *nul_s1;
                if (n < sz)
                {
                    void* a_14 = &nul_s1;
                    VA** e = (VA**)FUN_005105c0(ve, ve, vb + n, a_14, 0);
                    mc.e = e;
                    void* a_61 = &nul_s1;
                    FUN_00511040((int)e, mc.e, a_61);
                }
                else
                {
                    mc.FUN_008031f0(ve, n - sz, &nul_s1);
                }
            }
            uint i = 0;
            for (;;)
            {
                if (i >= m4->Count())
                {
                    return 1;
                }
                VA** src = m4->At(i);
                model = (IObj*)(FUN_00800e80(0x30));
                VA* na;
                if (!model)
                {
                    na = 0;
                }
                else
                {
                    VA* a = (VA*)model;
                    a->fmt = 2;
                    a->stride = 0x14;
                    a->count = 0;
                    a->db = 0;
                    a->de = 0;
                    char* c_139 = a->dc;
                    a->dc = 0;
                    Fill3(a->a0, g_b4e714);
                    Fill3(a->a1, g_b4e714);
                    a->a0.x = 1.0f;
                    a->a0.y = 1.0f;
                    a->a0.z = 1.0f;
                    a->a1.x = 0.0f;
                    a->a1.y = 0.0f;
                    a->a1.z = 0.0f;
                    a->refs = 0;
                    na = a;
                }
                {
                    VA** dst = &mc.b[i];
                    if (src != dst)
                    {
                        VA* s = *src;
                        VA* d = *dst;
                        if (s != d)
                        {
                            if (s)
                            {
                                s->refs++;
                            }
                            *dst = s;
                            if (d)
                            {
                                d->Rel();
                            }
                        }
                    }
                }
                na->fmt = m8;
                na->stride = FUN_008d0370(m8);
                {
                    ushort cnt = (*src)->count;
                    uint sz2 = (uint)na->stride * (uint)cnt;
                    na->count = cnt;
                    {
                        VecC* dv = (VecC*)&na->db;
                        char fill = 0;
                        have = dv->e - dv->b;
                        if (sz2 < have)
                        {
                            dv->erase(dv->b + sz2, dv->e);
                        }
                        else
                        {
                            dv->FUN_00615840(dv->e, dv->b + sz2 - dv->e, &fill);
                        }
                    }
                }
                {
                    VA* s = *src;
                    na->a1.x = s->a1.x;
                    float* sb = &s->a0.x;
                    na->a1.y = sb[4];
                    na->a1.z = sb[5];
                    na->a0.x = sb[0];
                    float* c_310 = sb;
                    na->a0.y = c_310[1];
                    na->a0.z = sb[2];
                }
                {
                    int* dp = (int*)na->db;
                    uint off = i * 4;
                    VA* sv = *(VA**)((char*)mc.b + off);
                    if (sv->count)
                    {
                        int* sp = (int*)sv->db;
                        ++dp;
                        uint j = 0;
                        do
                        {
                            dp[-1] = sp[-1];
                            dp[0] = sp[0];
                            dp[1] = sp[1];
                            dp[2] = g_b0e37c;
                            dp[3] = sp[2];
                            dp[4] = sp[3];
                            j++;
                            sp += 5;
                            dp += 6;
                        }
                        while (j < (*(VA**)((char*)(&mc)->b + off))->count);
                        sp++;
                    }
                }
                {
                    VA* old = *src;
                    if (na != old)
                    {
                        na->refs++;
                        *src = na;
                        if (old)
                        {
                            {
                                ushort c = old->refs;
                                if (c > 1)
                                {
                                    old->refs = c - 1;
                                    i++;
                                    continue;
                                }
                            }
                            if (old->db)
                            {
                                ((VecC*)&old->dc)->FUN_00614380(old->db, old->dc - old->db);
                            }
                            FUN_00800ec0(old, 0x30);
                        }
                    }
                }
                i++;
            }
        }
    }
    {
        IObj* p = m0;
        if (p)
        {
            m0 = 0;
            p->Release();
        }
    }
    {
        IObj* p = *pm4;
        if (p)
        {
            *pm4 = 0;
            p->Release();
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: draft8-b; model claude-opus-5-5
// improves: 008038D0
