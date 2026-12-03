void __cdecl Del_0090cf63(void *p);
void __cdecl Del_005e5620(void *p);
struct Base328q_00520410 { virtual ~Base328q_00520410(); };
struct Sec328q_00520410 { virtual void s0(); };
struct K328q_00520410 { ~K328q_00520410(); int d; };
struct X18_328q_00520410 { ~X18_328q_00520410(); int d[6]; };
struct X34_328q_00520410 { int a; void *p; void Clean(); ~X34_328q_00520410() { Clean(); if (p) Del_0090cf63(p); } };
struct X54_328q_00520410 { void *p; void Clean(); ~X54_328q_00520410() { Clean(); if (p) Del_0090cf63(p); } };
struct X70_328q_00520410 { int a; void *p; void Clean(); ~X70_328q_00520410() { Clean(); if (p) Del_0090cf63(p); } };
struct D328q_00520410 : Base328q_00520410, Sec328q_00520410 {
    int pad8[4];
    X18_328q_00520410 m18; K328q_00520410 m30; X34_328q_00520410 m34; int p3c[3]; K328q_00520410 m48; int p4c; K328q_00520410 m50; X54_328q_00520410 m54; int p58[2];
    void *p60; void *p64; int p68[2]; X70_328q_00520410 m70;
    ~D328q_00520410();
    virtual void s0();
};
#pragma code_seg(".text$00520410")
D328q_00520410::~D328q_00520410()
{
    if (p64) { Del_005e5620(p64); p64 = 0; }
    if (p60) { Del_005e5620(p60); p60 = 0; }
}
#pragma code_seg()
