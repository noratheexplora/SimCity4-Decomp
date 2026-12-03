//@@block 00621C90
extern char VT_00a80810;
void __cdecl FUN_0090cf63(void *p);
struct G370O_00621C90 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G370W_00621C90 {
    void * volatile vt;
    void *p;
    int pad[3];
    ~G370W_00621C90() { vt = &VT_00a80810; void *c = *(void * volatile *)&p; if (c) FUN_0090cf63(c); }
};
struct G370C_00621C90 {
    char flag; G370O_00621C90 *p; char b; G370W_00621C90 w1, w2;
    ~G370C_00621C90();
};
#pragma code_seg(".text$00621C90")
G370C_00621C90::~G370C_00621C90()
{
    if (flag) {
        G370O_00621C90 *o = p;
        flag = 0;
        if (o) {
            o->Release();
            p = 0;
            b = 0;
        }
    }
}
#pragma code_seg()






