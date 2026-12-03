struct G92E_00867490 { int id; char pad[0x5d-4]; char on; char pad2[0x80-0x5e]; };
extern char DAT_00b50a78;
extern char DAT_00b50a79;
extern short DAT_00b50a80;
extern G92E_00867490 *DAT_00b50ae4;
void __cdecl G92A_00867490();
void __cdecl G92B_00867490();
void __cdecl G92C_00867490(int);
void __cdecl G92D_00867490(int);
#pragma code_seg(".text$00867490")
int __cdecl G92M_00867490(char v)
{
    if (!DAT_00b50a78) return -10;
    G92A_00867490();
    DAT_00b50a79 = v;
    for (int i = 0; i < DAT_00b50a80; i++) {
        if (DAT_00b50ae4[i].on == 1 && DAT_00b50ae4[i].id >= 0) {
            G92C_00867490(i);
            G92D_00867490(i);
        }
    }
    G92B_00867490();
    return 0;
}
#pragma code_seg()
