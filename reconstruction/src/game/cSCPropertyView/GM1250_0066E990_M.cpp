//@@block 0066E990
void __cdecl gm1250_G_Free(void *p);
struct gm1250_G_Ptr { char *p; ~gm1250_G_Ptr() { if (p) gm1250_G_Free(p); } };
struct gm1250_G_RZS { virtual ~gm1250_G_RZS() {} gm1250_G_Ptr s; int s8, sc, n; };
struct gm1250_G_Var { ~gm1250_G_Var(); int v[4]; };
struct gm1250_G_PI
{
    int p0[4];
    gm1250_G_RZS s10;
    gm1250_G_RZS s24;
    int p38[2];
    gm1250_G_RZS s40;
    int p54[2];
    gm1250_G_Var v5c;
    ~gm1250_G_PI();
};
#pragma code_seg(".text$0066E990")
gm1250_G_PI::~gm1250_G_PI()
{
}
#pragma code_seg()



