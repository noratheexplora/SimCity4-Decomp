void __cdecl Del_90cf63(void *p);
struct G62A_007D1CF0 { int a; void *p; void Clear_007d1b40(); void Fn(); };
#pragma code_seg(".text$007D1CF0")
void G62A_007D1CF0::Fn()
{
    Clear_007d1b40();
    if (p) Del_90cf63(p);
}
#pragma code_seg()
