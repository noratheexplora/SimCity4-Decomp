void *__cdecl FUN_0090cf54(unsigned n);
struct E5A2770_005A2770 { void Ctor(void *p); };
struct N5A2770_005A2770 { char pad[0x10]; E5A2770_005A2770 e; };
#pragma code_seg(".text$005A2770")
N5A2770_005A2770 *__stdcall F5A2770(void *p)
{
    N5A2770_005A2770 *n = (N5A2770_005A2770 *)FUN_0090cf54(0x30);
    E5A2770_005A2770 *e = &n->e;
    if (e) e->Ctor(p);
    return n;
}
#pragma code_seg()
