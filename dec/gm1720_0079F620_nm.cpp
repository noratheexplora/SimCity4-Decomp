// NM 0079F620: clean rewrite: Desc9F __forceinline ctor (column identity, t, s, flags), AR9F op= with named new pointer (ebx), V3 FP1 copy; 58 -> 32. Left: vf7 this/arg load order (std-vector operator[] form fixes it but costs 8 elsewhere), scale kept on FPU (fst) for the != 1 compare
//@@block 0079F620
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct V3_9F { float x, y, z;
    V3_9F() {}
    V3_9F(float a, float b, float c) : x(a), y(b), z(c) {}
    V3_9F(const V3_9F& o) : x(o.x), y(o.y), z(o.z) {}
    V3_9F& operator=(const V3_9F& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Obj9F { V1 virtual void AddRef(); virtual void Release(); virtual void vf3(int); V4 virtual void vf8(void*); };
struct Mgr9F { V4 V1 V1 V1 virtual bool vf7(int*, Obj9F**); };
extern Mgr9F* g_b43d1c;
struct AR9F {
    Obj9F* p;
    AR9F() : p(0) {}
    ~AR9F() { if (p) p->Release(); }
    __forceinline AR9F& operator=(const AR9F& o) {
        if (&o != this) {
            Obj9F* old = p;
            Obj9F* np = o.p;
            if (np != old) {
                if (np) np->AddRef();
                p = np;
                if (old) old->Release();
            }
        }
        return *this;
    }
};
struct Desc9F {
    unsigned char a, b; float m[9]; V3_9F t; float s;
    __forceinline Desc9F(const V3_9F& tt, float ss) { m[0] = 1.0f; m[3] = 0; m[6] = 0; m[1] = 0; m[4] = 1.0f; m[7] = 0; m[2] = 0; m[5] = 0; m[8] = 1.0f; t = tt; s = ss; b = 1; if (s != 1.0f) b = 3; a = 2; }
};
struct Rec9F { int m0; AR9F ar; float scale; V3_9F pos; };
struct cSC4Thing9F { char p[0x988]; int* m988; int* m98c; void Apply(Rec9F*); };
#pragma code_seg(".text$0079F620")
void cSC4Thing9F::Apply(Rec9F* rec)
{
    if (m988 == m98c)
        return;
    AR9F p;
    if (g_b43d1c->vf7(m988, &p.p))
    {
        V3_9F pos(rec->pos);
        Desc9F d(pos, rec->scale + rec->scale);
        p.p->vf8(&d);
        p.p->vf3(0);
        rec->ar = p;
    }
}
#pragma code_seg()
