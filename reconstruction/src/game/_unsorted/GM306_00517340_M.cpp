void *__cdecl F90CF54(unsigned n);
struct G306E_00517340 { G306E_00517340 *next, *prev; int x; };
extern int DAT_00b227cc;
struct G306C_00517340 {
    G306E_00517340 *head; int pad4; int f8, fc, f10, f14, f18, f1c;
    G306C_00517340 *Ctor_00517340();
};
#pragma code_seg(".text$00517340")
G306C_00517340 *G306C_00517340::Ctor_00517340()
{
    head = 0;
    G306E_00517340 *n = (G306E_00517340 *)F90CF54(0xc);
    n->next = n;
    n->prev = n;
    head = n;
    f8 = DAT_00b227cc;
    fc = DAT_00b227cc;
    f10 = DAT_00b227cc;
    f14 = DAT_00b227cc;
    f18 = DAT_00b227cc;
    f1c = DAT_00b227cc;
    return this;
}
#pragma code_seg()
