struct gm54T00649E50_00649E50 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void M(int a); };
struct gm54S00649E50_00649E50 { void F00649E50(int a); };
#pragma code_seg(".text$00649E50")
void gm54S00649E50_00649E50::F00649E50(int a)
{
    gm54T00649E50_00649E50 *t = *(gm54T00649E50_00649E50 **)((char *)this - 0x64);
    if (t) t->M(a);
}
#pragma code_seg()
