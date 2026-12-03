//@@block 0057FE00
struct D_0057FE00 { void *v0; int f4; void *v8; void *vc; int pad[5]; void *v24; void Ctor_00578160(); };
void *__cdecl New_005E55E0(unsigned n);
extern char vt_00a9e9f0[], vt_00a9e9c4[], vt_00a9e984[], vt_00a9e96c[], vt_00a9e994[];
#pragma code_seg(".text$0057FE00")
void *__cdecl F_0057FE00()
{
    D_0057FE00 *p = (D_0057FE00 *)New_005E55E0(0x28);
    if (p)
    {
        p->Ctor_00578160();
        *(void * volatile *)&p->v24 = vt_00a9e9f0;
        void **r = &p->v8;
        p->v0 = vt_00a9e9c4;
        p->vc = vt_00a9e984;
        p->v24 = vt_00a9e96c;
        *r = vt_00a9e994;
        return r;
    }
    return 0;
}
#pragma code_seg()



