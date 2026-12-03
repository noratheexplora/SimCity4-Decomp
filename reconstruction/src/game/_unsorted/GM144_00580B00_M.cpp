struct G144R_00580B00 {
  virtual void s0();
  virtual void s1();
  virtual void Release();
  virtual void s3();
  virtual void Stop(int f);
  virtual bool Active();
};
struct G144_00580B00 {
    char p0[0x30]; G144R_00580B00 *r30; char p1[0x60-0x34]; char f60;
    void Send(unsigned id, int a, int b, int c);
    bool F();
};
#pragma code_seg(".text$00580B00")
bool G144_00580B00::F()
{
    if (r30) {
        if (r30->Active()) r30->Stop(1);
        r30->Release();
        r30 = 0;
    }
    f60 = 0;
    Send(0xaa96fe8f, 0, 0, 0);
    return true;
}
#pragma code_seg()
