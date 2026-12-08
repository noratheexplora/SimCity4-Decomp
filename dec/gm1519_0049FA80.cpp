//@@block 0049FA80
struct Sb49 {
    int w[10];
    unsigned Fn_0049eb90(int n);
    unsigned Fn_0049ec50(int *p);
};
struct C49 {
    int v[0x16];
    C49 *Ctor();
};
#pragma code_seg(".text$0049FA80")
C49 *C49::Ctor()
{
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    v[3] = 0;
    v[4] = 0;
    v[5] = 0;
    v[6] = 0;
    v[7] = 0;
    v[8] = 0;
    v[9] = 0;
    v[10] = 0;
    v[11] = 0;
    Sb49 *e = (Sb49 *)&v[8];
    e->w[4] = 0;
    e->w[5] = 0;
    e->w[6] = 0;
    e->w[9] = 0;
    e->w[7] = 0;
    e->w[8] = 0;
    int loc[2];
    Sb49 * c_31 = e;
    c_31->Fn_0049ec50(loc);
    c_31->Fn_0049eb90(0x12);
    loc[0] = 0;
    loc[1] = 0;
    int *src = &v[12];
    int *dst = &v[18];
    int * volatile c_93 = dst;
    int * c_204 = dst;
    c_204[1] = src[1];
    return this;
    c_93[0] = src[0];
    dst[3] = src[3];
    int * c_48 = *(int * volatile*)&dst;
    c_48[2] = src[2];
}
#pragma code_seg()




