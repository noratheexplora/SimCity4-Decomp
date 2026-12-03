//@@block 005785B0
struct Str_5785 { int p, a, b; void Init_004089B0(int s, int off, int n, char *al); };
struct Obj_5785 { void *vt; Str_5785 s; int z; int f14; int f18; int f1c; };
extern char PTR_00A80810[];
#pragma code_seg(".text$005785B0")
void __cdecl FUN_005785B0(Obj_5785 *d, Obj_5785 *s)
{
    if (d)
    {
        char al;
        d->s.Init_004089B0(s ? (int)&s->s : 0, 0, -1, &al);
        d->vt = PTR_00A80810;
        d->z = 0;
        d->f18 = s->f18;
        d->f1c = s->f1c;
    }
}
#pragma code_seg()



