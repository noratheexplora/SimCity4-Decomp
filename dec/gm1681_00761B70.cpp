//@@block 00761B70
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct DQ873 {
    void** scur; void** sfirst; void** slast; void*** snode;
    void** fcur; void** ffirst; void** flast; void*** fnode;
    void*** map; unsigned int msize;
    void init(unsigned int n); void clear();
};
struct Vert873 { char pad[0x22]; unsigned short fl; };
struct Ter873 {
    V16 V16 V16 V4 V1 V1 virtual int f54();
    char pad[0x68]; Vert873* verts;
    void f7428e0(); void GetShore(int idx, DQ873* d, int f); void ClearFlags(int f);
};
extern char g_en873;
extern unsigned int g_min873;
void __cdecl FUN_0090cf63(void*);
struct WR873 {
    char pad[0x14]; Ter873* ter; char pad2[0x2c - 0x18]; int w; int h; char pad3[0x9c - 0x34]; int m9c; int ma0;
    void CreateShore(DQ873* d); void Detect();
};
#pragma code_seg(".text$00761B70")
void WR873::Detect()
{
    if (g_en873)
    {
        m9c = 0;
        ma0 = ter->f54();
        ter->f7428e0();
        Vert873* verts = ter->verts;
        DQ873 d;
        d.scur = 0;
        d.sfirst = 0;
        d.slast = 0;
        d.snode = 0;
        d.fcur = 0;
        d.ffirst = 0;
        d.flast = 0;
        d.fnode = 0;
        d.map = 0;
        d.msize = 0;
        d.init(0);
        for (int y = 0; y < h; y++)
        {
            int idx = w * y;
            for (int x = 0; x < w; x++, idx++)
            {
                unsigned short v = verts[idx].fl;
                if (!(v & 1) && (v & 0x10))
                {
                    d.clear();
                    ter->GetShore(idx, &d, 1);
                    {
                        unsigned int sz = (unsigned int)((d.fnode - d.snode) - 1) * 32 + (d.fcur - d.ffirst) + (d.slast - d.scur);
                        if (sz > g_min873)
                        {
                            CreateShore(&d);
                        }
                    }
                }
            }
        }
        ter->ClearFlags(1);
        void*** c_167 = d.map;
        if (c_167)
        {
            {
                void*** c_42 = d.fnode;
                for (void*** n = d.snode; n < c_42 + 1; n++)
                {
                    if (*n)
                    {
                        FUN_0090cf63(*n);
                    }
                }
            }
            if (d.map)
            {
                FUN_0090cf63(c_167);
            }
        }
    }
}
#pragma code_seg()

