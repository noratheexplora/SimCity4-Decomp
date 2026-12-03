struct G56R_00740570 { float f; char pad[0x1e]; unsigned char fl; char pad2[1]; };
struct G56C_00740570 { char pad[0x6c]; G56R_00740570 *r; char pad2[0x7c - 0x70]; float th; bool F00740570(int i); };
#pragma code_seg(".text$00740570")
bool G56C_00740570::F00740570(int i)
{
    G56R_00740570 *e = &r[i];
    return !(e->fl & 1) && e->f > th;
}
#pragma code_seg()
