//@@block 006BDDF0
void* __cdecl FUN_0090cf54(unsigned n);
struct N6BD { char c; int a; N6BD* b; N6BD* d; int e[2]; };
struct L6BD {
    N6BD* h; int n;
    L6BD() { h = 0; h = (N6BD*)FUN_0090cf54(0x18); n = 0; h->c = 0; h->a = 0; h->b = h; h->d = h; }
};
struct __declspec(novtable) I6BD0 { virtual void a0(); };
struct I6BD1 { virtual void b1(); };
struct I6BD2 { virtual void b2(); };
struct T6BD : I6BD0, I6BD1, I6BD2 {
    char b0c; int f10, f14, f18, f1c, f20, f24, f28, f2c, f30;
    char b34; char p35[7];
    int f3c; int f40; char p44[0xc];
    int f50; int f54; int f58; char p5c[0x14];
    int f70; char b74; int f78;
    char c7c; char c7d; char c7e; char c7f; char c80; char c81; char c82;
    int f84; int f88; L6BD lst; char p94[0xc]; int fa0;
    T6BD();
    virtual void a0();
    virtual void b1();
    virtual void b2();
};
#pragma code_seg(".text$006BDDF0")
T6BD::T6BD()
    : b0c(0), f10(0), f14(0), f18(0), f1c(0), f20(0), f24(0), f28(0), f2c(0), f30(0),
      b34(0), f50(0), f54(0), f58(0), f70(0), b74(0), f78(0),
      c7c(2), c7d(0x14), c7e(0x78), c7f(0x32), c80(0x4b), c81(100), c82(5),
      f84(0), f88(0), fa0(0)
{
    f3c = 0;
    f40 = 0;
}
#pragma code_seg()

