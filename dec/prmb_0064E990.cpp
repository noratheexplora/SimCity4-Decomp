extern void *op_new_90cf54(unsigned);
struct V0064E990 { int a, b, c; void D(); int _pad_prm[1]; };
struct S0064E990 { void G(int a, void *loc); void F(int a); };
#pragma code_seg(".text$0064E990")
void S0064E990::F(int a)
{
    int loc[11];
    int *n = (int *)op_new_90cf54(12);
    int * c_207 = *(int * volatile*)&n;
    loc[1] = (int)c_207;
    c_207[0] = (int)c_207;
    c_207[1] = (int)c_207;
    V0064E990 v1 = {0, 0, 0};
    V0064E990 v2 = {0, 0, 0};
    void * c_304 = loc;
    G(a, c_304);
    v2.D();
    v1.D();
    ((V0064E990 *)&loc[1])->D();
}
#pragma code_seg()
