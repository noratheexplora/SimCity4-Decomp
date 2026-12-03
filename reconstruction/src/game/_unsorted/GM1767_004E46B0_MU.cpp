//@@block 004E46B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void __cdecl FUN_0090cf63_004E46B0(void*);
struct G994_Tag_004E46B0 { G994_Tag_004E46B0() {} };
void __cdecl G994_destroy_004E46B0(void* b, void* e, const G994_Tag_004E46B0&);
struct G994_MapVec_004E46B0 { void* b; void* e; void* c; };
struct G994_Info_004E46B0 {
    int type; int a4; short a8; char aa; G994_MapVec_004E46B0 v; char a18; int a1c; int a20, a24, a28, a2c; int a30, a34, a38, a3c;
    G994_Info_004E46B0() {
        type = 0; a4 = 0; a8 = 0; aa = 0; v.b = 0; v.e = 0; v.c = 0; a18 = 0; a1c = 0;
        a30 = 0; a34 = 0; a38 = 0; a3c = 0; a28 = 0; a24 = 0; a20 = 0;
    }
    ~G994_Info_004E46B0() { G994_destroy_004E46B0(v.b, v.e, G994_Tag_004E46B0()); if (v.b) FUN_0090cf63_004E46B0(v.b); }
    void Load(void*);
};
struct G994_Occ3_004E46B0 { V4 V4 V1 V1 V1 virtual void* Get11(); };
struct G994_Ent_004E46B0 { V16 V16 V16 virtual G994_Occ3_004E46B0* Get48(); };
struct G994_Reg_004E46B0 { V4 V1 V1 virtual G994_Ent_004E46B0* Find(int, int, int); };
extern G994_Reg_004E46B0* g994_b43d08_004E46B0;
struct G994_Cache_004E46B0 { int a0; int a; int b; bool r; bool Check(int x, int y); };
#pragma code_seg(".text$004E46B0")
bool G994_Cache_004E46B0::Check(int x, int y)
{
    G994_Occ3_004E46B0 *o;
    if (x == a && y == b)
    {
        return r;
    }
    G994_Ent_004E46B0* e = g994_b43d08_004E46B0->Find(x, y, 0);
    if (e)
    {
        o = e->Get48();
        if (o)
        {
            G994_Info_004E46B0 info;
            info.Load(o->Get11());
            if (info.type >= 6 && info.type <= 7)
            {
                a = x;
                b = y;
                r = true;
                return true;
            }
        }
    }
    r = false;
    a = x;
    b = y;
    return false;
}
#pragma code_seg()
