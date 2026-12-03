extern int DAT_00b43d48;
extern int DAT_00b43d44;
struct G94P_00431820 { int Pick(int id); };
#pragma code_seg(".text$00431820")
int G94P_00431820::Pick(int id)
{
    switch (id) {
    case 0x4107: case 0x4149: case 0x414a:
        return DAT_00b43d48;
    case 0x4200: case 0x420b: case 0x4215: case 0x4217: case 0x422c: case 0x422e:
        return DAT_00b43d44;
    }
    return 0;
}
#pragma code_seg()
