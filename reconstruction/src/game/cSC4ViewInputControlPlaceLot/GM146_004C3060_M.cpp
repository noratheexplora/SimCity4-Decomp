struct G146K_004C3060 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual unsigned char Q(int a, int b, int one, int *out);
};
struct G146H_004C3060 { 
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual G146K_004C3060 *Get();
};
struct G146V_004C3060 {
    virtual void v0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void Set(int a, int b, int c);
    char pad0[0x1c - 4];
    G146H_004C3060 *h;
    char pad1[0x38 - 0x20];
    int f38, f3c;
    char pad2[4];
    int f44, f48;
    char pad3[0x88 - 0x4c];
    int sub;
    char pad4[0x94 - 0x8c];
    unsigned char b94, b95;
    unsigned char Chk();
    void Draw(unsigned char a, unsigned char b, int *s);
    bool Key(int p2, int p3);
};
#pragma code_seg(".text$004C3060")
bool G146V_004C3060::Key(int p2, int p3)
{
    if (Chk()) {
        G146K_004C3060 *k = h->Get();
        if (k) {
            int out = 0;
            if (k->Q(p2, p3, 1, &out)) {
                int n;
                if (out == 0x6a935cd5) n = f3c + 1;
                else if (out == 0x6a935cd1) n = f3c + 3;
                else return false;
                n = n % 4;
                f3c = n;
                f38 = n;
                Set(f44, f48, 0x100);
                Draw(b94, b95, &sub);
                return true;
            }
        }
    }
    return false;
}
#pragma code_seg()
