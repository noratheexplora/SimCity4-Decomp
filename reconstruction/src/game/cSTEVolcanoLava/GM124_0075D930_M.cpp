struct G124C_0075D930 {
    int pad[5]; int mode;
    void F7D4070(int v, int z);
    void F7D31B0(void *p);
    void F7D3290();
};
extern int *DAT_00b4d4d4[];
extern char DAT_00b0d798[];
struct G124_0075D930 {
    char pad[0x130];
    int cur; char pad1[4]; int idx;
    void F75CE60(int m);
    void F75D050(G124C_0075D930 *c, int a);
    void F75CED0(G124C_0075D930 *c);
    void Draw(G124C_0075D930 *c, int a);
};
#pragma code_seg(".text$0075D930")
void G124_0075D930::Draw(G124C_0075D930 *c, int a)
{
    if (c->mode != cur) {
        F75CE60(c->mode);
        cur = c->mode;
    }
    if (DAT_00b4d4d4[cur])
        c->F7D4070(*(int *)(*(int *)DAT_00b4d4d4[cur] + idx * 4), 0);
    c->F7D31B0(DAT_00b0d798);
    if (a) F75D050(c, a);
    else F75CED0(c);
    c->F7D3290();
}
#pragma code_seg()
