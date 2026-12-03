struct G127_Info_006B38E0 { int kind; int a; int b; int c; unsigned char d; unsigned char e; };
struct G127_GD_006B38E0 {
    char pad[0x38];
    int c38;
    int b3c;
    int a40;
    char pad2[0x45 - 0x44];
    unsigned char d45;
    unsigned char e46;
    char pad3[0xd0 - 0x47];
    int mode;
    void GetConstructionInfo(G127_Info_006B38E0 *o);
};
#pragma code_seg(".text$006B38E0")
void G127_GD_006B38E0::GetConstructionInfo(G127_Info_006B38E0 *o)
{
    switch (mode) {
    case 1: o->kind = 1; break;
    case 2: o->kind = 4; break;
    case 3:
        switch (c38) {
        case 5: o->kind = 7; break;
        case 6: o->kind = 8; break;
        case 7: o->kind = 8; break;
        case 8: o->kind = 8; break;
        }
        break;
    default: o->kind = 0; break;
    }
    o->a = a40;
    o->b = b3c;
    o->c = c38;
    o->d = d45;
    o->e = e46;
}
#pragma code_seg()
