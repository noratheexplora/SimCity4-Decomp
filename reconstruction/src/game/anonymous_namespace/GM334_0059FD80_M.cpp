void *__cdecl FUN_0090cf54(unsigned n);
struct G334Src_0059FD80 { char pad[0xc]; unsigned f0c; };
struct G334E_0059FD80 { char pad[0xc]; unsigned f0c; void Ctor_00408a20(G334Src_0059FD80 *s); };
struct G334N_0059FD80 { char pad[0x10]; G334E_0059FD80 e; };
#pragma code_seg(".text$0059FD80")
G334N_0059FD80 * __stdcall FUN_0059FD80(G334Src_0059FD80 *p)
{
    G334N_0059FD80 *n = (G334N_0059FD80 *)FUN_0090cf54(0x20);
    G334E_0059FD80 *e = &n->e;
    if (e) {
        e->Ctor_00408a20(p);
        e->f0c = p->f0c;
    }
    return n;
}
#pragma code_seg()
