//@@block 006B55D0
struct V6b5_006B55D0 { int a, b, c; };
struct Tag6b5_006B55D0 {};
typedef char (__cdecl *Fn6b5)(V6b5_006B55D0 *, V6b5_006B55D0 *);
void __cdecl FUN_00614430_006B55D0(V6b5_006B55D0 *out, V6b5_006B55D0 *b, V6b5_006B55D0 *e, Tag6b5_006B55D0 *t, int z);
void __cdecl FUN_006b3c10_006B55D0(V6b5_006B55D0 *p, V6b5_006B55D0 v, Fn6b5 fn_006B55D0);
#pragma code_seg(".text$006B55D0")
void __cdecl FUN_006b55d0_006B55D0(V6b5_006B55D0 *out, V6b5_006B55D0 *p, V6b5_006B55D0 v, Fn6b5 fn_006B55D0)
{
    if (fn_006B55D0(&v, out))
    {
        Tag6b5_006B55D0 t;
        FUN_00614430_006B55D0(out, p, p + 1, &t, 0);
        *out = v;
        return;
    }
    FUN_006b3c10_006B55D0(p, v, fn_006B55D0);
}
#pragma code_seg()


