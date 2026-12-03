struct G64_0058F3A0 { int a; void *p; void F(); void B_8EBA60(); };
void __cdecl G64_free_90CF63(void *);
#pragma code_seg(".text$0058F3A0")
void G64_0058F3A0::F()
{
    B_8EBA60();
    if (p) G64_free_90CF63(p);
}
#pragma code_seg()
