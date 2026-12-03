struct G187Grid_007017A0 { char pad[0x68]; unsigned char* base; char pad2[8]; int stride; };
struct G187Mask_007017A0 { G187Grid_007017A0* g; unsigned char m; };
#pragma code_seg(".text$007017A0")
void G187Or_007017A0(int x, int y, int unused, G187Mask_007017A0* mk)
{
    G187Grid_007017A0* g = mk->g;
    g->base[y * g->stride + x] |= mk->m;
}
#pragma code_seg()
