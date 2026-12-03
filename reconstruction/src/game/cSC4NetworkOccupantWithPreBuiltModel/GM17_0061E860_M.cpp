struct G17RP { char pad[0x1fc]; char val; };
struct G17RS { char pad[0x18]; G17RP *p; };
extern G17RS *DAT_00b43cc4;
struct G17Bs { void F0061a850(int a, int b); };
struct G17Mo { void F0061e340(bool b); };
struct G17Tl { void Draw(int a, int b); };
#pragma code_seg(".text$0061E860")
void G17Tl::Draw(int a, int b)
{
    char c = DAT_00b43cc4->p->val;
    char *t = (char *)this;
    if (c != t[-0x13]) {
        ((G17Mo *)(t - 0x1d4))->F0061e340(true);
        t[-0x13] = c;
    }
    ((G17Bs *)(t - 0x58))->F0061a850(a, b);
}
#pragma code_seg()
