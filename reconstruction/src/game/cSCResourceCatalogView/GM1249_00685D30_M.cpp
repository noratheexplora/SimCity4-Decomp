//@@block 00685D30
void __cdecl FUN_0090cf63(void*);
extern char gm1249_VT_00a80810;
struct gm1249_R_00685D30 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct gm1249_E_00685D30 { int a0, a4; void * volatile vt8; void *pc; char pad[0x1c - 0x10]; gm1249_R_00685D30 *r; };
#pragma code_seg(".text$00685D30")
void __cdecl gm1249_F_00685D30(gm1249_E_00685D30 *p, gm1249_E_00685D30 *e)
{
    for (; p != e; ++p) {
        gm1249_R_00685D30 *r = p->r;
        if (r) r->Release();
        p->vt8 = &gm1249_VT_00a80810;
        void *c = *(void * volatile *)&p->pc;
        if (c) FUN_0090cf63(c);
    }
}
#pragma code_seg()



