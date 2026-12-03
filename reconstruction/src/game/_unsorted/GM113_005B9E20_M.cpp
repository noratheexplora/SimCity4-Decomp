struct G113N_005B9E20 { G113N_005B9E20 *next; int a, b; int f0c, f10, f14; int f18; };
struct G113P_005B9E20 { void Refill(); };
extern char DAT_00b0a694[];
extern G113N_005B9E20 *DAT_00b0a6a0;
extern int DAT_00b22e20;
void __cdecl G113Z_005B9E20(void *p, int v, int n);
#pragma code_seg(".text$005B9E20")
G113N_005B9E20 *G113C_005B9E20()
{
    if (DAT_00b0a6a0 == 0)
        ((G113P_005B9E20 *)DAT_00b0a694)->Refill();
    G113N_005B9E20 *n = DAT_00b0a6a0;
    DAT_00b0a6a0 = n->next;
    n->f0c = DAT_00b22e20;
    n->f10 = DAT_00b22e20;
    n->f14 = DAT_00b22e20;
    G113Z_005B9E20(n, 0, 0x1c);
    return n;
}
#pragma code_seg()
