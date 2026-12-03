//@@block 00816990
struct Sub_8169_00816990 { char d[0x14]; };
struct Net_8169_00816990
{
    char pad[0x1bc];
    int state;
    char pad2[0xa18 - 0x1c0];
    Sub_8169_00816990 a18;
    Sub_8169_00816990 a2c;
    int a40;
    int a44;
    bool f815d30();
    bool f816af0(bool b);
    bool f813e90(Sub_8169_00816990 *s, int n);
    bool f814560(Sub_8169_00816990 *s, int n);
    bool f815840(Sub_8169_00816990 *s);
    bool f815a60(Sub_8169_00816990 *s, Sub_8169_00816990 *t);
    bool f814cc0(int n);
    bool f814f60(Sub_8169_00816990 *s);
    bool f8151b0();
    bool f8163d0(Sub_8169_00816990 *s, int n);
    bool f8153a0(Sub_8169_00816990 *s);
    bool f8155f0(Sub_8169_00816990 *s);
};
#pragma code_seg(".text$00816990")
unsigned long __stdcall Run_8169_00816990(void *arg)
{
    Net_8169_00816990 *n = (Net_8169_00816990 *)arg;
    switch (n->state)
    {
    case 0x65: n->f815d30(); break;
    case 0x66: n->f816af0(false); break;
    case 0x67: n->f813e90(&n->a18, n->a40); break;
    case 0x68: n->f814560(&n->a18, n->a40); break;
    case 0x69: n->f815840(&n->a18); break;
    case 0x6a: n->f815a60(&n->a18, &n->a2c); break;
    case 0x6c: n->f814cc0(n->a40); break;
    case 0x6d: n->f814f60(&n->a18); break;
    case 0x6e: n->f8151b0(); break;
    case 0x6f: n->f8163d0(&n->a18, n->a44); break;
    case 0x70: n->f8153a0(&n->a18); break;
    case 0x71: n->f8155f0(&n->a18); break;
    }
    return 0;
}
#pragma code_seg()


