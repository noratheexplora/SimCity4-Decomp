struct G136I_007456D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();  virtual void Put(unsigned short); };
struct G136R_007456D0 {
    int a, b;
    G136I_007456D0* ifc;
    int d;
    G136R_007456D0* Ctor_005D9F00(int, unsigned, unsigned, int, int);
    bool Open_005D9670();
    void Dtor_005D9D50();
};
struct G136E_007456D0 { char p[0x22]; unsigned short v; char q[0x24 - 0x24]; };
struct G136C_007456D0 {
    char p0[0x5c];
    unsigned cnt;
    char p1[0x6c - 0x60];
    char* arr;
    char* get() {return arr;}
    bool F(int a);
};
#pragma code_seg(".text$007456D0")
bool G136C_007456D0::F(int a)
{
    G136R_007456D0 r;
    r.Ctor_005D9F00(a, 0x8a91e7e0, 0xe98f9525, 2, 1);
    if (r.Open_005D9670()) {
        for (unsigned i = 0; i < cnt; i++) {
            char* e = arr + i * 0x24;
            r.ifc->Put(*(unsigned short*)(e + 0x22));}
        r.Dtor_005D9D50();
        return true;
    }
    r.Dtor_005D9D50();
    return false;
}
#pragma code_seg()
