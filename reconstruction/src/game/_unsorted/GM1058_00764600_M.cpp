//@@block 00764600
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O4600 { V4 V1 V1 virtual __int64 g6(); V4 V1 V1 V1 virtual __int64 g14(); virtual __int64 g15(); };
struct G4600 { V16 V4 V1 V1 V1 virtual __int64 g23(); };
extern G4600* DAT_00b43d90;
#pragma pack(push, 4)
struct C4600 {
    char pad[0x18]; O4600* p18; int pad1c; __int64 a20; __int64 a28; int z[12];
    void Init(int); void Set(int, __int64); void Fin(); void Run();
};
#pragma pack(pop)
#pragma code_seg(".text$00764600")
void C4600::Run()
{
    a20 = 0; a28 = 0;
    z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0;
    z[6] = 0; z[7] = 0; z[8] = 0; z[9] = 0; z[10] = 0; z[11] = 0;
    Init(1);
    Init(4);
    Init(10);
    if (p18) {
        Set(0x38, p18->g6());
        Set(0x34, p18->g14());
        Set(0x35, p18->g15());
    } else {
        Set(0x38, 0);
        Set(0x34, 0);
        Set(0x35, 0);
    }
    if (DAT_00b43d90) {
        a20 = DAT_00b43d90->g23();
        a28 = a20 * 12;
    }
    Set(0x21, a20);
    Set(0x22, a28);
    Fin();
}
#pragma code_seg()
