//@@block 0074D010
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
void* New(uint n);
void Del(void* p);
struct SNode { char color; SNode* parent; SNode* left; SNode* right; uint val; };
struct USet {
    SNode* hdr;
    uint count;
    void eraseR(SNode* n);
    void insert(void* ret, const uint* k);
};
struct MNode { char color; MNode* parent; MNode* left; MNode* right; int key; float val; };
struct MIt { MNode* n; MIt(MNode* p) : n(p) {} MIt(const MIt& o) : n(o.n) {} };
struct IMap {
    MNode* hdr;
    uint count;
    void eraseR(MNode* n);
    void erase(MIt a, MIt b);
};
struct UVec {
    uint* b; uint* f; uint* e;
    void grow(uint* pos, const uint& v, const uint& tag, uint n, uint atEnd);
    __forceinline void push_back(const uint& v) {
        if (f != e) {
            if (f) *f = v;
            ++f;
        } else {
            grow(f, v, v, 1, 1);
        }
    }
};
struct Grid {
    V16 V4 virtual int GetSize();
    V4 V1  V1 virtual uint* GetAt(int x, int z);
    V16 V4 V4 V1 virtual void GetRect(int* r);
};
struct Terr {
    V4 V1 virtual void GetOrigin(int* a, int* b);
    V1 virtual void GetSize(int* a, int* b);
};
struct City {
    V16 V16 V1 V1 V1 virtual Grid* GetGrid();
    virtual Terr* GetTerr();
};
void GetCityVertRect(Terr* t, int* r);
extern City* gCity;
extern int gStepX[4];
extern int gStepZ[4];
struct Elem { float h; char pad[32]; };
__forceinline MNode* NextNode(MNode* n)
{
    MNode* x = n->right;
    if (x) {
        n = x;
        x = n->left;
        if (x) {
            do {
                n = x;
                x = n->left;
            } while (x);
        }
    } else {
        x = n->parent;
        if (n == x->right) {
            do {
                n = x;
                x = x->parent;
            } while (n == x->right);
        }
        if (n->right != x) n = x;
    }
    return n;
}
struct Self {
    char p0[0x68];
    Elem* elems;
    void ComputeEdge(int i, int* rect, uint occ, IMap* m);
    void Fallback(int i, int a, int b, int x, int z, float h, IMap* m);
    void Go(IMap*, unsigned int);
};
#pragma code_seg(".text$0074D010")
void Self::Go(IMap* m, unsigned int flag)
{
    USet s;
    s.hdr = 0;
    s.hdr = (SNode*)New(0x14);
    s.count = 0;
    s.hdr->color = 0;
    s.hdr->parent = 0;
    s.hdr->left = s.hdr;
    s.hdr->right = s.hdr;
    Grid* g = gCity->GetGrid();
    if (g == 0)
    {
        if (s.count)
        {
            s.eraseR(s.hdr->parent);
            s.hdr->left = s.hdr;
            s.hdr->parent = 0;
            s.hdr->right = s.hdr;
            s.count = 0;
        }
        if (s.hdr)
        {
            Del(s.hdr);
        }
        return;
    }
    int gr[4];
    g->GetRect(gr);
    Terr* t = gCity->GetTerr();
    int vr[4];
    GetCityVertRect(t, vr);
    int ox, oz, sx, sz;
    t->GetOrigin(&ox, &oz);
    t->GetSize(&sx, &sz);
    float fs = (float)g->GetSize();
    float fh = 1.5f * fs;
    int i;
    i = 0;
    if (i < 4)
    {
        do
        {
            int cnt, x, z;
            if (i != 0 && i != 2)
            {
                cnt = sx;
                x = ox;
                if (i == 1)
                {
                    z = oz - 1;
                }
                else
                {
                    z = sz + oz;
                }
            }
            else
            {
                cnt = sz;
                z = oz;
                if (i == 0)
                {
                    x = ox - 1;
                }
                else
                {
                    x = sx + ox;
                }
            }
            if (x >= gr[0] && z >= gr[1] && x <= gr[2] && z <= gr[3] && cnt > 0)
            {
                int left = cnt;
                do
                {
                    {
                        uint* cell = g->GetAt(x, z);
                        uint occ;
                        if (cell != 0 && (occ = *cell) != 0)
                        {
                            SNode* hd = s.hdr;
                            SNode* c_472 = *(SNode* volatile*)&hd;
                            SNode* y = c_472;
                            SNode* n = hd->parent;
                            uint key = occ;
                            if (n)
                            {
                                do
                                {
                                    uint c_307 = n->val;
                                    if (!(c_307 < occ))
                                    {
                                        y = n;
                                        n = n->left;
                                    }
                                    else
                                    {
                                        n = n->right;
                                    }
                                }
                                while (n);
                            }
                            uint key_s1;
                            if (y == hd || occ < y->val)
                            {
                                int ret[2];
                                s.insert(ret, (&key_s1));
                                ComputeEdge(i, vr, occ, m);
                            }
                        }
                        else
                        {
                            if (flag)
                            {
                                Fallback(i, ox, oz, x, z, fh, m);
                            }
                        }
                    }
                    x += gStepX[i];
                    z += gStepZ[i];
                }
                while (--left);
            }
            i++;
        }
        while (i < 4);
    }
    {
        MNode* end = m->hdr;
        UVec a;
        a.b = 0;
        a.f = 0;
        a.e = 0;
        {
            MNode* it = end->left;
            UVec b;
            b.b = 0;
            b.f = 0;
            b.e = 0;
            if (b.b)
            {
                Del(b.b);
            }
            MNode* c_86 = *(MNode* volatile*)&end;
            if (it != c_86)
            {
                do
                {
                    int key = it->key;
                    Elem* el = &elems[key];
                    if (el->h == it->val)
                    {
                        flag = (unsigned int)(key);
                        b.push_back(flag);
                        uint v2 = key;
                        a.push_back(v2);
                    }
                    else
                    {
                        if ((float)fabs(el->h - it->val) <= 1.2f)
                        {
                            a.push_back(key);
                        }
                    }
                    MNode* it_ip116 = NextNode(it);
                }
                while (it != m->hdr);
            }
            if ((uint)(a.f - a.b) == m->count)
            {
                if (m->count)
                {
                    MNode* n = m->hdr->parent;
                    if (n)
                    {
                        do
                        {
                            m->eraseR(n->right);
                            MNode* nx = n->left;
                            Del(n);
                            n = nx;
                        }
                        while (n);
                    }
                    m->hdr->left = m->hdr;
                    m->hdr->parent = 0;
                    m->hdr->right = m->hdr;
                    m->count = 0;
                }
            }
            else
            {
                uint* p = b.b;
                if (p != b.f)
                {
                    do
                    {
                        MNode* hd = m->hdr;
                        MNode* root = hd->parent;
                        int key = (int)*p;
                        MNode* up = hd;
                        MNode* c_113 = *(MNode* volatile*)&root;
                        MNode* n = c_113;
                        if (n)
                        {
                            do
                            {
                                if (key < n->key)
                                {
                                    up = n;
                                    n = n->left;
                                }
                                else
                                {
                                    n = n->right;
                                }
                            }
                            while (n);
                        }
                        MNode* lo = hd;
                        n = root;
                        if (n)
                        {
                            do
                            {
                                if (!(n->key < key))
                                {
                                    lo = n;
                                    n = n->left;
                                }
                                else
                                {
                                    n = n->right;
                                }
                            }
                            while (n != 0);
                        }
                        m->erase(MIt(lo), MIt(up));
                        ++p;
                    }
                    while (p != b.f);
                }
            }
        }
        if (a.b)
        {
            Del(a.b);
        }
    }
    if (s.count)
    {
        SNode* n = s.hdr->parent;
        s.hdr->right = s.hdr;
        if (n)
        {
            do
            {
                s.eraseR(n->right);
                SNode* nx = n->left;
                Del(n);
                n = nx;
            }
            while (n);
        }
        s.count = 0;
        s.hdr->left = s.hdr;
        s.hdr->parent = 0;
    }
    if (s.hdr)
    {
        Del(s.hdr);
    }
}
#pragma code_seg()
