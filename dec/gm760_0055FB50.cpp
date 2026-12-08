//@@block 0055FB50
#define F(T,o) (*(T*)((char*)this+(o)))
struct LN { LN *next; LN *prev; int key; int val; };
extern "C" void *__cdecl FUN_0090cf54(unsigned);
__forceinline void PB(LN *head, int k)
{
    volatile int v = 0;
    LN *n = (LN*)FUN_0090cf54(0x10);
    int *pl = &n->key;
    if (pl) {
        pl[0] = k;
        pl[1] = v;
    }
    LN *pr = head->prev;
    n->next = head;
    n->prev = pr;
    pr->next = n;
    head->prev = n;
}
struct Base { void ctor(); };
struct S : Base { S *Init(); };
#pragma code_seg(".text$0055FB50")
S *S::Init()
{
    ctor();
    LN *h = F(LN*, 0xa94);
    F(int, 0) = 0xa9d1e0;
    F(int, 4) = 0xa9d1cc;
    F(int, 8) = 0xa9d1b4;
    F(int, 0xc) = 0xa9d1a4;
    F(int, 0xae0) = 0;
    F(int, 0xa40) = 0x16;
    F(int, 0xa44) = 0x4002;
    F(int, 0xa48) = 0x896e714a;
    F(int, 0xa8c) = 1;
    F(int, 0xa90) = 1;
    PB(h, 1);
    PB(F(LN*, 0xa94), 2);
    PB(F(LN*, 0xa94), 3);
    PB(F(LN*, 0xa94), 5);
    PB(F(LN*, 0xa94), 4);
    PB(F(LN*, 0xa94), 7);
    PB(F(LN*, 0xa94), 6);
    PB(F(LN*, 0xa94), 8);
    PB(F(LN*, 0xa94), 9);
    PB(F(LN*, 0xa94), 10);
    F(LN*, 0xa98) = F(LN*, 0xa94)->next;
    F(int, 0xaa4) = 0x3e4ccccd;
    return this;
}
#pragma code_seg()
