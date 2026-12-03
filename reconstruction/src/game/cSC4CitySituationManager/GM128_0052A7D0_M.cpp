struct G128U_0052A7D0 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G128R_0052A7D0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Has(unsigned k); };
struct G128O_0052A7D0 { virtual bool QI(unsigned iid, G128U_0052A7D0 **out); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual G128R_0052A7D0 *Get(); };
struct G128M_0052A7D0 {
  void Ins_005291C0(G128U_0052A7D0 *o);
  void F(G128O_0052A7D0 *occ);
};
#pragma code_seg(".text$0052A7D0")
void G128M_0052A7D0::F(G128O_0052A7D0 *occ)
{
    if (occ) {
        if (!occ->Get()->Has(0x29244db)) {
            G128U_0052A7D0 *o = 0;
            if (occ->QI(0xa9b40f05, &o)) Ins_005291C0(o);
            if (o) o->Release();
        }
    }
}
#pragma code_seg()
