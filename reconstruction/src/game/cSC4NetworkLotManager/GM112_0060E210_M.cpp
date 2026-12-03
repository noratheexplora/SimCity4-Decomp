struct G112_It_0060E210 { void *a; void *b; };
struct G112_Pr_0060E210 { G112_It_0060E210 it; bool ok; };
struct G112_0060E210 {
    int p0, p1, p2, p3, size;
    void Resize_00710dd0(unsigned n);
    void InsNo_0060d270(G112_Pr_0060E210 *out, unsigned short v);
    void Insert(G112_Pr_0060E210 *out, unsigned short v);
};
#pragma code_seg(".text$0060E210")
void G112_0060E210::Insert(G112_Pr_0060E210 *out, unsigned short v)
{
    G112_Pr_0060E210 r;
    Resize_00710dd0(size + 1);
    InsNo_0060d270(&r, v);
    out->it = r.it;
    out->ok = r.ok;
}
#pragma code_seg()
