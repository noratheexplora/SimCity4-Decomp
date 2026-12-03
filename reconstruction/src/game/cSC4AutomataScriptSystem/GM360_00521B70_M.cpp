struct E521B70_00521B70 { char d[0x7c]; E521B70_00521B70(const E521B70_00521B70 &); };
void __cdecl A521B70(E521B70_00521B70 *, E521B70_00521B70, int);
#pragma code_seg(".text$00521B70")
void __cdecl F521B70(E521B70_00521B70 *f, E521B70_00521B70 *l, int unused, int a)
{
    for (; f != l; ++f)
        A521B70(f, *f, a);
}
#pragma code_seg()

