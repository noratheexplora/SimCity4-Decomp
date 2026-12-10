struct G321Msg_0047AA50 { int id; int a; int *pv; };
struct G321Msg2_0047AA50 { int id; int a; unsigned b; };
struct G321P_0047AA50 { virtual void v0_0047AA50(); virtual void v1_0047AA50(); virtual void v2_0047AA50(); virtual void v3(); virtual void Do(int x); virtual void v5_0047AA50(); virtual void v6_0047AA50(); virtual void v7_0047AA50(); virtual void v8_0047AA50(); virtual void v9_0047AA50(); virtual void v10_0047AA50(); virtual void v11_0047AA50(); virtual void v12_0047AA50(); virtual void v13_0047AA50(); virtual void v14_0047AA50(); virtual void v15_0047AA50(); virtual void v16_0047AA50(); virtual void v17_0047AA50(); virtual void Get(int *out); };
struct G321S_0047AA50 { virtual void s0_0047AA50(); virtual bool F(unsigned p2, G321Msg_0047AA50 *m); bool Base(unsigned p2, G321Msg_0047AA50 *m); };
struct G321W_0047AA50 : G321P_0047AA50, G321S_0047AA50 { virtual bool F(unsigned p2, G321Msg_0047AA50 *m); };
#pragma code_seg(".text$0047AA50")
bool G321W_0047AA50::F(unsigned p2, G321Msg_0047AA50 *m)
{
    int x[5];
    if (m->id == 0x7abe7204) {
        if (*m->pv == 2) Do(1);
    } else if (m->id == 3) {
        G321Msg2_0047AA50 *n = (G321Msg2_0047AA50 *)m;
        if (n->b == 0xbaa55d58) {
            Get(x);
            if (x[0] == 2) Do(1);
            return true;
        }
        if (n->b == 0xbaa55d59) {
            Do(0);
            return true;
        }
    }
    return Base(p2, m);
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
