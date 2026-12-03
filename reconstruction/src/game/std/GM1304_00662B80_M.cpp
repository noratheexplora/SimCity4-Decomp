//@@block 00662B80
void *__cdecl FUN_0090cf54(unsigned n);
extern int PTR_FUN_00a80810;
struct Str317 { char pad[12]; void Ctor_004089B0(const void *s, unsigned pos, unsigned cnt, void *alloc); };
struct Rz317 {
    int vt;
    Str317 s;
    int rc;
    int x;
};
struct Nd317 { char hdr[0x10]; Rz317 v; };
__forceinline void Construct_662B80(Rz317 *d, const Rz317 *s)
{
    if (d)
    {
        char al;
        d->s.Ctor_004089B0(s ? (const void *)&s->s : 0, 0, (unsigned)-1, &al);
        d->vt = (int)&PTR_FUN_00a80810;
        d->rc = 0;
        d->x = s->x;
    }
}
struct Tree_662B80 { Nd317 *CreateNode(const Rz317 &x); };
#pragma code_seg(".text$00662B80")
Nd317 *Tree_662B80::CreateNode(const Rz317 &x)
{
    Nd317 *n = (Nd317 *)FUN_0090cf54(0x28);
    Construct_662B80(&n->v, &x);
    return n;
}
#pragma code_seg()








