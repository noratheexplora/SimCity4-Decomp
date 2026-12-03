//@@block 0043AF80
void __cdecl FUN_0090cf63(void *);
struct gm1255_Buf_43AF80 {
    void *b; int e, c;
    __forceinline ~gm1255_Buf_43AF80() { if (b) FUN_0090cf63(b); }
};
struct gm1255_Str_43AF80 {
    virtual void v0();
    gm1255_Buf_43AF80 s;
    int x;
    gm1255_Str_43AF80();
    __forceinline ~gm1255_Str_43AF80() { }
};
struct gm1255_S_43AF80 {
    gm1255_Str_43AF80 s0, s14, s28, s3c, s50;
    ~gm1255_S_43AF80();
};
#pragma code_seg(".text$0043AF80")
gm1255_S_43AF80::~gm1255_S_43AF80()
{
}
#pragma code_seg()


