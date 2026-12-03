//@@block 005EDB50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Occ14;
struct Mgr14 { V16 V4 V4 V1 V1 V1 virtual bool Has(Occ14*); virtual void Add(Occ14*); virtual void Remove(Occ14*); };
extern Mgr14* g_mgr14;
struct S14 {
    char pad[0x2f]; unsigned char flags; char p30[0x34]; int* vbptr;
    void Base_SetAllFlags(unsigned);
    void SetAllFlags(unsigned f);
};
#define OCC14 (!o ? (Occ14*)0 : (Occ14*)((char*)&vbptr + vbptr[1]))
#pragma code_seg(".text$005EDB50")
void S14::SetAllFlags(unsigned f)
{
    if ((flags ^ f) & 2) {
        Mgr14* m = g_mgr14;
        char* o = (char*)this - 8;
        if (f & 2) {
            if (!m->Has(OCC14))
                m->Add(OCC14);
        } else {
            if (m->Has(OCC14))
                m->Remove(OCC14);
        }
    }
    Base_SetAllFlags(f);
}
#pragma code_seg()




