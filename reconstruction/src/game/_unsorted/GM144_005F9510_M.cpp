struct G144P_005F9510 {
  virtual void s0();
  virtual void s1();
  virtual void Release();
  virtual int Snap(int a, int b, int c, int d, int e);
};
struct G144Q_005F9510 {
  virtual bool QI(unsigned iid, G144P_005F9510 **out);
};
extern G144Q_005F9510 *DAT_00b43ca4;
#pragma code_seg(".text$005F9510")
int G144_005F9510(int a, int b, int c, int d)
{
    int r = 0;
    if (DAT_00b43ca4) {
        G144P_005F9510 *p;
        if (DAT_00b43ca4->QI(0xe69bfe2a, &p)) {
            r = p->Snap(a, b, c, d, 0);
            p->Release();
        }
    }
    return r;
}
#pragma code_seg()
