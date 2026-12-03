//@@block 0070C750
struct M94 { int *head; int cnt; void A(int *n); void B(int *n); };
extern "C" void __cdecl FUN_0090cf63(void *);
void __fastcall FUN_004638b0(void *p);
void __fastcall FUN_007075c0(void *p);
void __fastcall FUN_00706430(void *p);
void __fastcall E_70c3f0(M94 *m, int _edx, int *n);
void __fastcall E_704a50(M94 *m, int _edx, int *n);
#define CLR(E, off) { M94 *m = (M94 *)((char *)t + off); \
    if (m->cnt) { m->E((int *)m->head[1]); m->head[2] = (int)m->head; m->head[1] = 0; m->head[3] = (int)m->head; m->cnt = 0; } \
    if (m->head) FUN_0090cf63(m->head); }
struct T94 { int v[0x60]; };
#pragma code_seg(".text$0070C750")
void __fastcall FUN_0070c750(T94 *t)
{
    t->v[0] = 0xab3118; t->v[1] = 0xab3104; t->v[2] = 0xab30ec;
    CLR(A, 0x17c)
    FUN_004638b0((char *)t + 0x170);
    FUN_007075c0((char *)t + 0x16c);
    if (t->v[0x5b]) FUN_0090cf63((void *)t->v[0x5b]);
    CLR(B, 0x130)
    if (t->v[0x46]) FUN_0090cf63((void *)t->v[0x46]);
    FUN_00706430((char *)t + 0x80);
    if (t->v[0x1c]) FUN_0090cf63((void *)t->v[0x1c]);
}
#pragma code_seg()




