//@@block 007E35D0
void *__stdcall A_0090cf54(unsigned n);
void __cdecl D_0090cf63(void *p);
struct L_7E35D0 {
    char *b; char *e; char *c;
    L_7E35D0() { char *p = (char *)A_0090cf54(8); b = p; e = p; c = p + 8; *p = 0; }
    ~L_7E35D0() { if (b) D_0090cf63(b); }
};
struct O_7E35D0 {
    void Fn(int a, int *x);
    void Run(int a);
};
#pragma code_seg(".text$007E35D0")
void O_7E35D0::Run(int a)
{
    struct { int x; L_7E35D0 l1; L_7E35D0 l2; int pad[3]; } f;
    int * a_9 = &f.x;
    Fn(a, a_9);
}
#pragma code_seg()
