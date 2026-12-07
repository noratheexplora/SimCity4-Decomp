//@@block 00797430
struct G235R_00797430_00797430 { int x0, y0, x1, y1; int W() const { return x1 - x0; } int H() const { return y1 - y0; } };
#pragma code_seg(".text$00797430")
struct G235S_00797430_00797430 { virtual void v0_00797430(); virtual void v1_00797430(); virtual void v2_00797430();
    virtual int W(int a, int b, int c, int d, void *e); };
struct PV_00797430_00797430 { void **b; void **e; unsigned size() const { return e - b; } void*& operator[](unsigned i) { return b[i]; } };
struct G235_00797430_00797430 {
    char pad[0x14c]; G235S_00797430_00797430 *sink; char pad1[0x1bc - 0x150];
    bool flag; char pad2[0x1c4 - 0x1bd]; unsigned idx; char pad3[0x1d4 - 0x1c8];
    G235R_00797430_00797430 rc;
    PV_00797430_00797430 v;
    void F_00794700_00797430(G235R_00797430_00797430*);
    void F_00795e50_00797430();
    void F_00795020_00797430();
    void F_00797290_00797430();
    bool F();
};
bool G235_00797430_00797430::F()
{
    if (sink)
    {
        if (idx >= v.size())
        {
            if (flag)
            {
                F_00795e50_00797430();
                idx = 0;
            }
            else
            {
                F_00797290_00797430();
                return false;
            }
        }
        if (idx < v.size())
        {
            void* p = v[idx];
            if (p)
            {
                G235R_00797430_00797430 t;
                F_00794700_00797430(&t);
                rc = t;
                if (sink->W(rc.x0, rc.y0, rc.W(), rc.H(), p))
                {
                    idx++;
                    F_00795020_00797430();
                    return true;
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: wave27-a; model claude-opus-5-5
