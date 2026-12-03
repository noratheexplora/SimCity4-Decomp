struct G52_C_007C3E10 { int pad[0x14]; int mode; };
struct G52_L_007C3E10 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Do(G52_C_007C3E10 *c); };
struct G52_N_007C3E10 { G52_N_007C3E10 *next; int prev; G52_L_007C3E10 *obj; };
struct G52_007C3E10 {
    char pad[0x11c];
    G52_C_007C3E10 *ctx;
    char pad2[0x188 - 0x120];
    G52_N_007C3E10 *head;
    void Go();
};
#pragma code_seg(".text$007C3E10")
void G52_007C3E10::Go()
{
    ctx->mode = 3;
    G52_N_007C3E10 *n = head->next;
    while (n != head) {
        G52_L_007C3E10 *o = n->obj;
        n = n->next;
        o->Do(ctx);
    }
}
#pragma code_seg()
