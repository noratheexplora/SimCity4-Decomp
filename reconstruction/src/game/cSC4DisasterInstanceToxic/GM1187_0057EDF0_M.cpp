//@@block 0057EDF0
struct D_0057EDF0 { void *v0; int f4; void *v8; void *vc; int pad[5]; void *v24; void Ctor_00578160(); };
void *__cdecl New_005E55E0(unsigned n);
extern char vt_00a9e8ec[], vt_00a9e8cc[], vt_00a9e88c[], vt_00a9e874[], vt_00a9e89c[];
#pragma code_seg(".text$0057EDF0")
void *__cdecl F_0057EDF0()
{
    D_0057EDF0 *p = (D_0057EDF0 *)New_005E55E0(0x28);
    if (p)
    {
        p->Ctor_00578160();
        *(void * volatile *)&p->v24 = vt_00a9e8ec;
        void **r = &p->v8;
        p->v0 = vt_00a9e8cc;
        p->vc = vt_00a9e88c;
        p->v24 = vt_00a9e874;
        *r = vt_00a9e89c;
        return r;
    }
    return 0;
}
#pragma code_seg()



