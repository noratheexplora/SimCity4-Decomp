//@@block 006520C0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Pt_006520C0 { int x, z; };
struct UPt_006520C0 { unsigned x, z; };
struct OccA_006520C0 { V1 V1 virtual void Release(); int x4; };
struct OccB_006520C0 { V1 };
struct Occ_006520C0 : OccA_006520C0, OccB_006520C0 {};
struct Pole_006520C0 {
    int f0; int x; int z; int fc;
    Occ_006520C0 *occ;
    bool isNew; unsigned char dir;
    std::vector<int> v;
    int f24, f28, f2c;
};
struct Prev_006520C0 { V4 V4 virtual void GetPos(int *x, int *z); };
struct L48_006520C0 { V16 V4 virtual void Add(OccB_006520C0 *o, int f); };
char G132B_Dir(unsigned, unsigned, unsigned, unsigned);
struct PLT_006520C0 {
    V16 V1 V1 virtual void s18(Pt_006520C0 *, Pt_006520C0 *, int, int);
    char pad[0x44];
    L48_006520C0 *f48;
    char pad2[0x70 - 0x4c];
    int f70; int f74; int f78;
    char pad3[0x118 - 0x7c];
    std::vector<Pt_006520C0> pts;
    char pad4[0x35c - 0x124];
    int f35c;
    int FUN_0064fd00(int, int);
    void FUN_00650140(Pole_006520C0 *);
    void FUN_00650840();
    void FUN_00651560(int);
    void Place(UPt_006520C0 mn, unsigned maxx, unsigned maxz, int start, int end, int step, const std::vector<UPt_006520C0> &v, int a9, Prev_006520C0 *prev);
};
#pragma code_seg(".text$006520C0")
void PLT_006520C0::Place(UPt_006520C0 mn, unsigned maxx, unsigned maxz, int start, int end, int step, const std::vector<UPt_006520C0> &v, int a9, Prev_006520C0 *prev)
{
    for (int i = start; i != end; i += step)
    {
        const UPt_006520C0 &p = v[i];
        if (p.x < mn.x || p.x > maxx || p.z < mn.z || p.z > maxz)
        {
            if (FUN_0064fd00(v[i].x, v[i].z) == 0)
            {
            Pt_006520C0 a;
            Pole_006520C0 pole;
            int x = v[i].x;
            int z = v[i].z;
            pole.x = x;
            pole.z = z;
            pole.occ = 0;
            if (prev)
            {
                int ox, oz;
                prev->GetPos(&ox, &oz);
                pole.dir = (unsigned char)(1 << G132B_Dir(x, z, ox, oz));
            }
            else
                pole.dir = 0;
            FUN_00650140(&pole);
            if (pole.isNew)
                f48->Add(pole.occ, 0);
            pole.occ->Release();
            if (prev)
            {
                int px, pz;
                prev->GetPos(&px, &pz);
                a.x = pole.x;
                a.z = pole.z;
                Pt_006520C0 q;
                q.x = px;
                q.z = pz;
                pts.clear();
                pts.push_back(a);
                pts.push_back(q);
                s18(&a, &q, 0, f35c);
                f78 = f70;
                FUN_00650840();
                FUN_00651560(1);
            }
            return;
            }
        }
    }
}
#pragma code_seg()
// submitted: wave28-b; model Claude Opus 5.5
// improves: 006520C0
