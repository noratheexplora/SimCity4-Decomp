//@@block 006E96E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Ent32_6E9_006E96E0 { char pad[0x10]; unsigned m10; char pad2[0xc]; };
struct PP_6E9_006E96E0 { char pad[0xc]; unsigned count; char pad2[4]; Ent32_6E9_006E96E0* arr; };
struct Lot_6E9_006E96E0 { V16 V16 V1 virtual int s84(); };
struct cPortLot_006E96E0;
struct Arg_6E9_006E96E0 { V4 V4 V4 virtual unsigned s30(cPortLot_006E96E0*); };
struct cPortLot_006E96E0 {
    int m0; unsigned idx; PP_6E9_006E96E0* p;
    Lot_6E9_006E96E0* GetLot_006E96E0();
    bool IsGrowthTriggered(Arg_6E9_006E96E0* a);
};
#pragma code_seg(".text$006E96E0")
bool cPortLot_006E96E0::IsGrowthTriggered(Arg_6E9_006E96E0* a)
{
    bool r = false;
    if (idx + 1 < p->count) {
        unsigned n = a->s30(this);
        Ent32_6E9_006E96E0* e = &p->arr[idx];
        if (GetLot_006E96E0()->s84() != 2) {
            if ((float)n >= (float)e->m10 * 0.96f) r = true;
        }
    }
    return r;
}
#pragma code_seg()









