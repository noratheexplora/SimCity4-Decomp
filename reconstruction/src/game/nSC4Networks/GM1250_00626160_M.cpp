//@@block 00626160
void __cdecl gm1250_L_Free(void *p);
struct gm1250_L_Ptr { char *p; ~gm1250_L_Ptr() { if (p) gm1250_L_Free(p); } };
struct gm1250_L_Vec { gm1250_L_Ptr s; int f, e; };
struct gm1250_L_RZS { virtual ~gm1250_L_RZS() {} gm1250_L_Ptr s; int s8, sc, n; };
struct gm1250_L_HS
{
    char fn[4];
    gm1250_L_Vec b;
    int cnt;
    void clear();
    ~gm1250_L_HS() { clear(); }
};
struct gm1250_L_R
{
    int p0;
    gm1250_L_Vec v4;
    int p10[6];
    gm1250_L_Vec v28;
    gm1250_L_Vec v34;
    int p40[3];
    gm1250_L_Vec v4c;
    gm1250_L_Vec v58;
    gm1250_L_HS h64;
    int p78[2];
    gm1250_L_RZS s80;
    int p94[2];
    gm1250_L_Vec v9c;
    int pa8[4];
    gm1250_L_Vec vb8;
    int pc4[3];
    gm1250_L_HS hd0;
    ~gm1250_L_R();
};
#pragma code_seg(".text$00626160")
gm1250_L_R::~gm1250_L_R()
{
}
#pragma code_seg()



