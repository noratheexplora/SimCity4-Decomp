struct G33Q { int pad[5]; unsigned cnt; };
struct G33D1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void Fr(); int pad[4]; unsigned cnt; void F51ff70(); int Dec(); };
void __cdecl F5E5620(void *);
#pragma code_seg(".text$00521320")
int G33D1::Dec()
{
    if (cnt > 1) return --cnt;
    Fr(); F51ff70(); F5E5620(this); return 0;
}
#pragma code_seg()
