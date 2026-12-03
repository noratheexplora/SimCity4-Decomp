//@@block 005C22F0
extern char VT_00aa1388;
extern char VT_00aa1408;
extern char VT_00aa13f0;
extern char VT_00aa13bc;
struct gm1252_T91DE0F { int m(unsigned a0, int a1); };
struct gm1252_V5C22F0 { int m(); };
#pragma code_seg(".text$005C22F0")
int gm1252_V5C22F0::m()
{
    int r1 = ((gm1252_T91DE0F *)this)->m(0x1cab77d3, 0);
    *(volatile int *)((char *)this + 28) = (int)&VT_00aa1388;
    *(int *)this = (int)&VT_00aa1408;
    *(int *)((char *)this + 4) = (int)&VT_00aa13f0;
    *(int *)((char *)this + 28) = (int)&VT_00aa13bc;
    *(int *)((char *)this + 32) = 0;
    return (int)this;
}
#pragma code_seg()




