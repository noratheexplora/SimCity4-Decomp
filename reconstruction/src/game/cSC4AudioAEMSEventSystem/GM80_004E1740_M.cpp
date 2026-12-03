void __cdecl G80Enter_00864D10();
void __cdecl G80Leave_00864D30();
extern int (__cdecl *DAT_00b107ec)(int h, int *p);
struct G80X_004E1740 { char pad[0x24]; int *tab; bool End(int idx); };
#pragma code_seg(".text$004E1740")
bool G80X_004E1740::End(int idx)
{
    int h = tab[idx];
    if (h != 0) {
        int i = idx;
        G80Enter_00864D10();
        DAT_00b107ec(h - 1, &i);
        G80Leave_00864D30();
        tab[idx] = 0;
        return true;
    }
    return false;
}
#pragma code_seg()
