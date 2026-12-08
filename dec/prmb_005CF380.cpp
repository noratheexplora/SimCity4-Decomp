//@@block 005CF380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
struct CSpec { int id; int d0, d1, d2; };
struct CBytes { unsigned char x, z, a, d, f, g, h, i, j; Z_prmz<unsigned char> b; Z_prmz<unsigned char> c; Z_prmz<unsigned char> e; };
struct CRect { int minX, minZ, maxX, maxZ; };
struct CVec {
    CSpec* b; CSpec* e; CSpec* c;
    void reserve(unsigned n);
};
struct CTerrain {
    V4 V1 V1 V1
    virtual unsigned SizeX();
    virtual unsigned SizeZ();
    V16 V4 V4 V1
    virtual char IsWater(int, int);
};
struct COcc {
    V4 V4 V4 V1 V1
    virtual void GetBounds(CRect*);
};
struct CTexImg {
    V16 V16
    virtual char Test(int);
};
struct CTex {
    V1 V1
    virtual void Release();
    virtual CTexImg* GetImage();
    V4
    virtual void SetSpecs(CSpec*, int, int);
};
struct CTexMgr {
    V16 V16 V4 V4 V1
    virtual char Create(COcc*, CTex**, int);
};
struct CMgrHost {
    V16 V16 V4
    virtual CTexMgr* GetMgr();
};
struct CRender {
    V16 V4
    virtual void AddB(CTexImg*, int);
    V1 V1 V1
    virtual void AddA(CTexImg*, int);
};
struct CRandom { char RandomUint32Uniform(int); };
extern CTerrain* DAT_00b43cf4;
extern CMgrHost* DAT_00b43d68;
extern CRender* DAT_00b43d0c;
extern CRandom DAT_00b22fb0;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" CSpec* FUN_00637e20(CSpec*, CSpec*, CSpec*, char*);
struct CConstr {
    char pad[0x68];
    COcc* occ;
    void CreateLotTexture();
};
#pragma code_seg(".text$005CF380")
void CConstr::CreateLotTexture()
{
    CConstr* volatile self = this;
    unsigned sx = DAT_00b43cf4->SizeX();
    unsigned sz = DAT_00b43cf4->SizeZ();
    CRect r;
    CVec v;
    char junk;
    CTex* tex;
    occ->GetBounds(&r);
    unsigned a_121 = (r.maxX - r.minX) * (r.maxZ - r.minZ);
    v.reserve(a_121);
    CTerrain* g = DAT_00b43cf4;
    int x = r.minX;
    CSpec* e = v.e;
    if (x <= r.maxX)
    {
        CSpec* cap = v.c;
        do
        {
            int z = r.minZ;
            if (z <= r.maxZ)
            {
                do
                {
                    if ((unsigned)x < sx && (unsigned)z < sz && !g->IsWater(x, z))
                    {
                        CBytes lb;
                        lb.x = (unsigned char)x;
                        lb.g = 0xff;
                        lb.h = 0xff;
                        lb.f = 0xff;
                        lb.d = 0xff;
                        lb.e = 0xff;
                        lb.a = 0;
                        lb.c = 0xff;
                        lb.z = (unsigned char)z;
                        lb.b = 0;
                        int id = (DAT_00b22fb0.RandomUint32Uniform(4) + 0xa990c1) << 8;
                        if (cap != e)
                        {
                            if (e)
                            {
                                CSpec* p = e;
                                int d0 = ((int*)&lb)[0];
                                int d1 = ((int*)&lb)[1];
                                p->id = id;
                                p->d0 = d0;
                                p->d1 = d1;
                                p->d2 = ((int*)&lb)[2];
                            }
                            e++;
                        }
                        else
                        {
                            unsigned size = e - v.b;
                            unsigned one = 1;
                            unsigned s2 = size;
                            const unsigned* m = &one;
                            if (size >= 1)
                            {
                                m = &s2;
                            }
                            unsigned nc = *m + size;
                            CSpec* nb;
                            nb = nc ? (CSpec*)FUN_0090cf54(nc * 16) : 0;
                            CSpec* e_ip295 = FUN_00637e20(v.b, e, nb, &junk);
                            CSpec* c_15 = v.b;
                            if (e_ip295)
                            {
                                CSpec* p = e_ip295;
                                int d0 = ((int*)&lb)[0];
                                int d1 = ((int*)&lb)[1];
                                p->id = id;
                                p->d1 = d1;
                                p->d2 = ((int*)&lb)[2];
                                p->d0 = d0;
                            }
                            e_ip295++;
                            if (v.b)
                            {
                                FUN_0090cf63(v.b);
                            }
                            v.b = nb;
                            cap = nb + nc;
                        }
                    }
                    z++;
                }
                while (z <= r.maxZ);
            }
            x++;
        }
        while (x <= r.maxX);
    }
    char ok = (DAT_00b43d68->GetMgr())->Create((self->occ), &tex, 1);
    CSpec* b = v.b;
    if (ok)
    {
        tex->SetSpecs(b, e - b, 0);
        CRender* rd = DAT_00b43d0c;
        CTexImg* img = tex->GetImage();
        if (img->Test(1))
        {
            rd->AddA(img, 0);
        }
        else
        {
            rd->AddB(img, 0);
        }
        tex->Release();
    }
    if (b)
    {
        FUN_0090cf63(b);
    }
}
#pragma code_seg()
