struct G33A { int a[7]; unsigned cnt; void F476900(); int Dec(); };
void __cdecl F5E5620(void *p);
#pragma code_seg(".text$00476AA0")
int G33A::Dec()
{
    if (cnt > 1) { return --cnt; }
    F476900();
    F5E5620(this);
    return 0;
}
#pragma code_seg()
