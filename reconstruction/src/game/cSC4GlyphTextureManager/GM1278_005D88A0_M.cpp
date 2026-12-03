//@@block 005D88A0
struct Str_5D88A0 { int p, a, b; void Init_004089B0(int s, int off, int n, char *al); };
struct Obj_5D88A0 { void *vt; Str_5D88A0 s; int z; int f14; int f18; };
struct Node_5D88A0 { int c; void *pa, *l, *r; Obj_5D88A0 v; };
extern char PTR_00A80810[];
extern "C++" void* __cdecl FUN_0090cf54(unsigned);
__forceinline void Construct_5D88A0(Obj_5D88A0 *d, const Obj_5D88A0 *s)
{
    if (d)
    {
        char al;
        d->s.Init_004089B0(s ? (int)&s->s : 0, 0, -1, &al);
        d->vt = PTR_00A80810;
        d->z = 0;
        d->f14 = s->f14;
        d->f18 = s->f18;
    }
}
struct Tree_5D88A0 { Node_5D88A0 *CreateNode(const Obj_5D88A0 &x); };
#pragma code_seg(".text$005D88A0")
Node_5D88A0 *Tree_5D88A0::CreateNode(const Obj_5D88A0 &x)
{
    Node_5D88A0 *n = (Node_5D88A0 *)FUN_0090cf54(0x2c);
    Construct_5D88A0(&n->v, &x);
    return n;
}
#pragma code_seg()




