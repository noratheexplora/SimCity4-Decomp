void __cdecl FUN_0090cf63(void *p);
struct S383o_004A6AC0 { void *vt; char *b, *e, *c; int x; int pad[3]; void Ctor_00603000(); ~S383o_004A6AC0() { vt = (void*)0xa80810; if (b) FUN_0090cf63(b); } };
int __cdecl FUN_004a67b0(S383o_004A6AC0 *s);
#pragma code_seg(".text$004A6AC0")
int FUN_004a6ac0()
{
    S383o_004A6AC0 s;
    s.Ctor_00603000();
    return FUN_004a67b0(&s);
}
#pragma code_seg()

