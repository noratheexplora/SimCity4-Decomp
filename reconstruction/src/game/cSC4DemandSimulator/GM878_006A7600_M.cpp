//@@block 006A7600
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct Dem878 { V4 V4 V4 virtual float s12(); };
struct DMap878 { Dem878 **FUN_00497a00(const unsigned *key); };
struct Sim878 { V4 V4 V4 virtual void s12(unsigned id, int v); };
extern Sim878 *DAT_00b43dc0;
struct DS878 {
    char pad[0x50];
    DMap878 map;
    void FUN_006a4e70();
    void DoDailySimulation();
};
#define DD878(K, ID) k = K; s->s12(ID, (int)(*m->FUN_00497a00(&k))->s12());
#pragma code_seg(".text$006A7600")
void DS878::DoDailySimulation()
{
    FUN_006a4e70();
    Sim878 *s = DAT_00b43dc0;
    DMap878 *m = &map;
    unsigned k;
    DD878(0x21010, 0x2a67a399)
    DD878(0x21020, 0xaa67a3a0)
    DD878(0x21030, 0x8a67a3a4)
    DD878(0x23110, 0x0a67a3a9)
    DD878(0x23120, 0xaa67a3ad)
    DD878(0x23130, 0xca67a3b2)
    DD878(0x23320, 0xaa67a3b7)
    DD878(0x23330, 0x2a67a3bc)
    DD878(0x24100, 0xea67a3bf)
    DD878(0x24200, 0x0a67a3c4)
    DD878(0x24300, 0xea67a3c8)
    DD878(0x24400, 0x8a67a3cc)
}
#pragma code_seg()



