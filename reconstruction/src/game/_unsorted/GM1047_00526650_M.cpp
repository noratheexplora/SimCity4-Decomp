//@@block 00526650
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct V3_18 { float x, y, z; };
struct Occ18 { V4 V4 virtual void GetPos(V3_18* p); };
extern float DAT_00b227e0;
float __cdecl FUN_005d6f90(V3_18* a, V3_18* b);
struct Filt18 { int pad[6]; float radius; V3_18 center; bool Base(Occ18* o); bool F(Occ18* o); };
#pragma code_seg(".text$00526650")
bool Filt18::F(Occ18* o)
{
    bool r = Base(o);
    if (r && radius > 0.0f) {
        V3_18 p;
        p.x = DAT_00b227e0; p.y = DAT_00b227e0; p.z = DAT_00b227e0;
        o->GetPos(&p);
        p.y = center.y;
        if (FUN_005d6f90(&p, &center) < radius) return false;
    }
    return r;
}
#pragma code_seg()




