void __cdecl Enter_00864d10();
void __cdecl Leave_00864d30();
extern int (__cdecl *DAT_00b107e4)(int *p);
struct B388l {
    char pad[0x24]; int *tab;
    bool Begin(int idx);
};
#pragma code_seg(".text$004E16F0")
bool B388l::Begin(int idx)
{
    unsigned v;
    if (tab[idx] == 0)
    {
        int i = idx;
        Enter_00864d10();
        {
            v = DAT_00b107e4(&i) + 1;
            Leave_00864d30();
            int * c_96 = tab;
            c_96[idx] = v != 0 ? v : 0;
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model permuter
// improves: 004E16F0
