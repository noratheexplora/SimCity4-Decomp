#define D4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define D16(p) D4(p##a) D4(p##b) D4(p##c) D4(p##d)
struct O743_00743840 {
    D16(a)
    virtual void s16(int*);
};
extern float K743;
struct C743_00743840 {
    char p0[0x100]; O743_00743840* o;
    void F(const int* in);
};
#pragma code_seg(".text$00743840")
void C743_00743840::F(const int* in) {
    if (o) {
        int out[4];
        out[0] = (int)(in[0] * K743);
        out[1] = (int)(in[1] * K743);
        out[2] = (int)(in[2] * K743);
        out[3] = (int)(in[3] * K743);
        o->s16(out);
    }
}
#pragma code_seg()
