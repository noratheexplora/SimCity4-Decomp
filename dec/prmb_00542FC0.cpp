//@@block 00542FC0
#define GVP_(a,b) a##b
#define GVP(a,b) GVP_(a,b)
#define GV1 virtual void GVP(gvslot,__COUNTER__)();
#define GV4 GV1 GV1 GV1 GV1
#define GV16 GV4 GV4 GV4 GV4
#define GV64 GV16 GV16 GV16 GV16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl sin(double);
#pragma intrinsic(sqrt, cos, sin)
struct G3dV { float x, y, z;
  __forceinline G3dV() {}
  __forceinline G3dV(float a, float b, float c) { x = a; y = b; z = c; }
  __forceinline G3dV operator+(const G3dV& o) const { return G3dV(x + o.x, y + o.y, z + o.z); }
  __forceinline G3dV operator-(const G3dV& o) const { return G3dV(x - o.x, y - o.y, z - o.z); }
  __forceinline G3dV operator*(float k) const { return G3dV(x * k, y * k, z * k); }
  __forceinline G3dV& operator=(const G3dV& o) { x = o.x; y = o.y; z = o.z; return *this; }
  __forceinline float Len() const { return (float)sqrt(x * x + y * y + z * z); }
  __forceinline void Norm() { float k = 1.0f / Len(); x *= k; y *= k; z *= k; }
};
__forceinline void G3dRotY(G3dV& v, float a) {
  float c = (float)cos(a), s = (float)sin(a);
  G3dV X(1.0f, 0.0f, 0.0f), Y(0.0f, 1.0f, 0.0f), Z(0.0f, 0.0f, 1.0f);
  G3dV xr = X * c - Z * s;
  G3dV zr = X * s + Z * c;
  float nx = zr.x * v.z + xr.x * v.x + Y.x * v.y;
  float ny = zr.y * v.z + xr.y * v.x + Y.y * v.y;
  float nz = zr.z * v.z + xr.z * v.x + Y.z * v.y;
  v.z = nz; v.x = nx; v.y = ny;
}
struct G3dVert { float x, y, z; unsigned char c[4]; };
struct G3dDC { void ResetModelViewTransform(); void SetRenderState(void*); void DrawPrims(int, int, int, G3dVert*); };
struct G3dNode { G3dNode* next; unsigned key; G3dV* b; G3dV* e; G3dV* cap; int f14; unsigned char flags; };
struct G3dTab { int f0; G3dNode** bb; G3dNode** be; };
struct G3dPI { GV16 virtual bool IsAbove(); GV4 GV4 GV4 GV1 virtual G3dTab* GetPaths(); };
struct G3dOcc { GV16 GV16 GV16 GV1 virtual G3dPI* GetPathInfo(); GV4 GV1 GV1 virtual float GetHeight(float, float); };
struct G3dCell { G3dOcc* occ; char p[0x50]; G3dCell* next; };
struct G3dOM { GV4 GV4 GV4 GV1 virtual G3dCell* GetCell(int, int); GV1 GV1 GV1 virtual int* GetBounds(); };
struct G3dCity { GV16 GV16 GV4 GV4 virtual G3dOM* GetOM(); };
struct G3dView { char p0[0x10]; char rs[8]; int filter; bool Update(G3dDC*); };
extern unsigned char g1003d_pulse;
extern G3dCity* g1003d_city;
__forceinline void G3dTick(G3dVert* v, G3dNode* n, unsigned at, unsigned i0, unsigned i1)
{
  G3dV dd = n->b[i1] - n->b[i0];
  dd.Norm();
  G3dV o = G3dV(dd.z, 0.0f, -dd.x) * 3.0f;
  G3dV* q = &n->b[at];
  v[0].x = o.x + q->x; v[1].x = q->x - o.x;
  v[0].y = n->b[at].y;
  v[0].z = o.z + q->z;
  v[1].z = q->z - o.z;
  v[1].y = n->b[at].y;
}
#pragma code_seg(".text$00542FC0")
bool G3dView::Update(G3dDC* dc)
{
    G3dVert v[25];
    if (g1003d_pulse >= 0xff)
    {
        g1003d_pulse = 0;
    }
    else
    {
        g1003d_pulse += 5;
    }
    G3dOM* om = g1003d_city->GetOM();
    if (om == 0)
    {
        return true;
    }
    dc->ResetModelViewTransform();
    dc->SetRenderState(rs);
    int* r = om->GetBounds();
    for (int x = r[0]; x <= r[2]; x++)
    {
        for (int z = r[1]; z <= r[3]; z++)
        {
            for (G3dCell* cell = om->GetCell(x, z); cell; cell = cell->next)
            {
                G3dOcc* occ = cell->occ;
                G3dPI* pi = occ->GetPathInfo();
                if (!pi)
                {
                    continue;
                }
                G3dTab* tab = pi->GetPaths();
                G3dNode* n = 0;
                for (unsigned bi = 0; bi < (unsigned)(tab->be - tab->bb); bi++)
                {
                    G3dNode** c_25 = tab->bb;
                    if (c_25[bi])
                    {
                        n = c_25[bi];
                        break;
                    }
                }
                while (n)
                {
                    unsigned key = n->key;
                    if (filter != -1)
                    {
                        if (((key >> 16) & 0xff) != (unsigned)filter)
                        {
                            goto next;
                        }
                    }
                    if ((key & 0xf0000000) == 0)
                    {
                        unsigned char cr, cg, cb;
                        if (n->flags & 2)
                        {
                            cg = g1003d_pulse;
                            cr = g1003d_pulse;
                            cb = 0xff;
                        }
                        else
                        {
                            unsigned t = (key >> 24) & 0xf;
                            if (t == 2)
                            {
                                cb = 0;
                                cg = 0;
                                cr = 0xff;
                            }
                            else
                            {
                                if (t == 1)
                                {
                                    cr = 0x80;
                                    cb = 0x80;
                                    cg = 0xff;
                                }
                                else
                                {
                                    if (t == 6 || t == 7)
                                    {
                                        cb = 0xff;
                                        cg = 0;
                                        cr = 0xff;
                                    }
                                    else
                                    {
                                        if (t == 4)
                                        {
                                            cb = 0xff;
                                            cg = 0xff;
                                            cr = 0;
                                        }
                                        else
                                        {
                                            cb = 0xff;
                                            cg = 0x80;
                                            cr = 0x80;
                                        }
                                    }
                                }
                            }
                        }
                        int cnt = 0;
                        G3dV* pt = n->b;
                        while (pt != n->e)
                        {
                            if (cnt >= 25)
                            {
                                break;
                            }
                            G3dVert* vv = &v[cnt];
                            vv->c[0] = cr;
                            vv->c[3] = 0xc8;
                            vv->c[2] = cb;
                            vv->c[1] = cg;
                            vv->x = pt->x;
                            vv->z = pt->z;
                            if (pi->IsAbove())
                            {
                                vv->y = pt->y;
                            }
                            else
                            {
                                vv->y = occ->GetHeight(vv->x, vv->z);
                            }
                            vv->y += 0.5f;
                            pt++;
                            cnt++;
                        }
                        dc->DrawPrims(5, 1, cnt, v);
                        G3dV* it = n->e - 1;
                        G3dV last;
                        last = *it;
                        G3dV d = it[-1] - last;
                        while (d.Len() < 0.001f && it != n->b)
                        {
                            d = it[-1] - last;
                            --it;
                        }
                        float len = d.Len();
                        if (len >= 0.001f)
                        {
                            d = d * (1.0f / len);
                            v[1].z = last.z;
                            G3dV r1 = d;
                            G3dRotY(r1, 0.78539819f);
                            r1 = r1 * 3.0f;
                            float hy = last.y + 0.5f;
                            v[0].x = r1.x + last.x;
                            v[0].y = hy;
                            v[0].z = last.z + r1.z;
                            v[1].x = last.x;
                            v[1].y = hy;
                            v[2].y = hy;
                            G3dV r2 = d;
                            G3dRotY(r2, -0.78539819f);
                            r2 = r2 * 3.0f;
                            v[2].x = r2.x + last.x;
                            v[2].z = last.z + r2.z;
                            for (int k = 0; k < 3; k++)
                            {
                                v[k].c[2] = cb;
                                v[k].c[1] = cg;
                                v[k].c[0] = cr;
                            }
                            dc->DrawPrims(5, 1, 3, v);
                        }
                        unsigned sz = n->e - n->b;
                        if (sz > 1)
                        {
                            if ((unsigned char)(key >> 8) == 0xff)
                            {
                                G3dTick(v, n, 0, 0, 1);
                                for (int k = 0; k < 2; k++)
                                {
                                    v[k].c[2] = 0xff;
                                    v[k].c[1] = 0;
                                    v[k].c[0] = 0;
                                }
                                dc->DrawPrims(5, 1, 2, v);
                            }
                            else
                            {
                                if ((unsigned char)key == 0xff)
                                {
                                    G3dTick(v, n, sz - 1, sz - 2, sz - 1);
                                    for (int k = 0; k < 2; k++)
                                    {
                                        v[k].c[2] = 0xff;
                                        v[k].c[1] = 0;
                                        v[k].c[0] = 0;
                                    }
                                    dc->DrawPrims(5, 1, 2, v);
                                }
                            }
                        }
                    }
                    else
                    {
                        for (int k = 0; k < 2; k++)
                        {
                            v[k].c[3] = 0xff;
                            v[k].c[2] = 0xff;
                            v[k].c[1] = 0;
                            v[k].c[0] = 0;
                        }
                        G3dV c0;
                        c0 = *n->b;
                        v[0].x = c0.x - 2.0f;
                        v[0].z = c0.z;
                        v[0].y = (pi->IsAbove() ? c0.y : occ->GetHeight(v[0].x, v[0].z)) + 0.5f;
                        v[1].z = c0.z;
                        v[1].x = c0.x + 2.0f;
                        v[1].y = (pi->IsAbove() ? c0.y : occ->GetHeight(v[1].x, v[1].z)) + 0.5f;
                        dc->DrawPrims(5, 1, 2, v);
                        v[0].x = c0.x;
                        v[0].z = c0.z - 2.0f;
                        v[0].y = (pi->IsAbove() ? c0.y : occ->GetHeight(v[0].x, v[0].z)) + 0.5f;
                        v[1].x = c0.x;
                        v[1].z = c0.z + 2.0f;
                        v[1].y = (pi->IsAbove() ? c0.y : occ->GetHeight(v[1].x, v[1].z)) + 0.5f;
                        dc->DrawPrims(5, 1, 2, v);
                    }
                    next:
                    if (n->next)
                    {
                        n = n->next;
                    }
                    else
                    {
                        G3dNode** c_7 = *(G3dNode** volatile*)&tab->be;
                        unsigned bi = n->key % (unsigned)(c_7 - tab->bb);
                        G3dNode* nn = 0;
                        while (++bi < (unsigned)(tab->be - tab->bb))
                        {
                            nn = tab->bb[bi];
                            if (nn)
                            {
                                break;
                            }
                        }
                        n = nn;
                    }
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
