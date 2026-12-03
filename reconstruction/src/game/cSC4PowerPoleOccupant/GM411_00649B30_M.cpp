#define D4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
struct Q649_00649B30 {
    D4(a) D4(b) virtual void c0(); virtual void c1(); virtual void c2();
    virtual void g(int*);
};
struct P649_00649B30 {
    D4(a)
    virtual Q649_00649B30* get();
};
extern char D649a[];
extern char D649b[];
struct S649_00649B30 {
    char p0[0x24]; P649_00649B30 p; char p1[0xbc]; char* e4;
    void F();
};
#pragma code_seg(".text$00649B30")
void S649_00649B30::F() {
    Q649_00649B30* q = p.get();
    int a[3];
    a[0] = 0; a[1] = 0; a[2] = 0;
    q->g(a);
    switch (((unsigned)a[2] >> 8) & 0xf) {
    case 1: case 2:
        e4 = D649a;
        break;
    case 3: case 4:
        e4 = D649b;
        break;
    }
}
#pragma code_seg()
