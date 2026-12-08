#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Cam6_006F10E0 { V64 V16 V4 V4 V1 V1 V1 virtual float f91(); virtual float f92(); };
struct Pos3_006F10E0 { float x, y, z; };
struct Mdl6_006F10E0 { V4 V4 virtual void GetPos(Pos3_006F10E0* p); };
struct Occ6_006F10E0 { V1 V1 V1 virtual Mdl6_006F10E0* GetModel(); V4 V1 V1 V1 virtual void Show(int v); };
struct Grid6_006F10E0 { V16 V16 V4 V1 virtual bool Test(int x, int z); };
extern Cam6_006F10E0* DAT_00b43cec_006F10E0;
extern float DAT_00b4a5b8_006F10E0;
struct Lyr6_006F10E0 { char p[0xa18]; Grid6_006F10E0* grid; char p2[4]; std::vector<Occ6_006F10E0*> v; int a2c; int a30; void f(unsigned char vis); };
#pragma code_seg(".text$006F10E0")
void Lyr6_006F10E0::f(unsigned char vis)
{
    float sx = 1.0f / DAT_00b43cec_006F10E0->f91();
    float sz = 1.0f / DAT_00b43cec_006F10E0->f92();
    std::vector<Occ6_006F10E0*>::iterator it = v.begin();
    while (it != v.end()) {
        Occ6_006F10E0* p = *it;
        unsigned char f = vis;
        Pos3_006F10E0 pos; pos.x = DAT_00b4a5b8_006F10E0; pos.y = DAT_00b4a5b8_006F10E0; pos.z = DAT_00b4a5b8_006F10E0;
        if (p) {
            if (f == 1) {
                p->GetModel()->GetPos(&pos);
                if (!grid->Test((int)(pos.x * sx), (int)(pos.z * sz)))
                    f = 0;
            }
            p->Show(f);
            ++it;
        } else
            it = v.erase(it);
    }
    a2c = 0;
    a30 = 0;
}
#pragma code_seg()
// submitted: x3-a; model claude-opus-5-5
