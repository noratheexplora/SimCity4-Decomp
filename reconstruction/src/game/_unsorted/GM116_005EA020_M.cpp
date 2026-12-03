struct G116_Occ_005EA020 {
    virtual void v0();
};
struct G116_Flt_005EA020 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual bool Test(G116_Occ_005EA020 *o);
};
struct G116_005EA020 {
    int pad[3];
    G116_Occ_005EA020 **b, **e;
    bool IsOccupantIncluded(G116_Flt_005EA020 *f);
};
#pragma code_seg(".text$005EA020")
bool G116_005EA020::IsOccupantIncluded(G116_Flt_005EA020 *f)
{
    bool found = false;
    if (f) {
        for (G116_Occ_005EA020 **p = b; p != e; ++p) {
            if (f->Test(*p)) {
                found = true;
                break;
            }
        }
    }
    return found;
}
#pragma code_seg()
