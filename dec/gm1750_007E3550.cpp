//@@block 007E3550
void *__stdcall A_0090cf54(unsigned n);
void __cdecl D_0090cf63(void *p);
struct L_7E3550 {
    char *b; char *e; char *c;
    L_7E3550() { Alloc(8); *e = 0; }
    void Alloc(unsigned n) { b = (char *)A_0090cf54(n); e = b; c = b + n; }
    ~L_7E3550() { if (b) D_0090cf63(b); }
};
struct O_7E3550 {
    void Fn(int a, int *x);
    void Run(int a);
};
#pragma code_seg(".text$007E3550")
void O_7E3550::Run(int a)
{
    struct { int x; L_7E3550 l1; L_7E3550 l2; int pad; } f;
    int * a_9 = &f.x;
    Fn(a, a_9);
}
#pragma code_seg()
