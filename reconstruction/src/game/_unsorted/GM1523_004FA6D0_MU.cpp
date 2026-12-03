//@@block 004FA6D0
void *FUN_005e55e0_004FA6D0(...);
struct Au4F_004FA6D0 {};
struct HeliC_004FA6D0 { Au4F_004FA6D0 *FUN_0053c6e0(); };
struct BlimpC_004FA6D0 { Au4F_004FA6D0 *FUN_00523f60(); };
struct Rnd4F_004FA6D0 { unsigned FUN_009139b9(); };
struct Mgr4F_004FA6D0 { char pad[0x50]; Rnd4F_004FA6D0 rnd; char FUN_0050f790(Au4F_004FA6D0 *); };
#pragma code_seg(".text$004FA6D0")
char __fastcall FUN_004fa6d0_004FA6D0(Mgr4F_004FA6D0 *t, int _edx, Au4F_004FA6D0 *a)
{
    char ok = 0;
    if (a == 0) {
        if (t->rnd.FUN_009139b9() < 0x7fffffff) {
            void *m = FUN_005e55e0_004FA6D0(0x278);
            a = m ? ((HeliC_004FA6D0 *)m)->FUN_0053c6e0() : 0;
        } else {
            void *m = FUN_005e55e0_004FA6D0(0x200);
            a = m ? ((BlimpC_004FA6D0 *)m)->FUN_00523f60() : 0;
        }
    }
    if (a != 0)
        ok = t->FUN_0050f790(a);
    return ok;
}
#pragma code_seg()







