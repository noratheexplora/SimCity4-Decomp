struct G88P_0053D030 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void Set(unsigned v); };
struct G88X_0053D030 : G88P_0053D030 { void Pack(int a, unsigned char b, unsigned char c, unsigned char d); };
#pragma code_seg(".text$0053D030")
void G88X_0053D030::Pack(int a, unsigned char b, unsigned char c, unsigned char d)
{
    Set((((a << 8) | d) << 8 | b) << 8 | c);
}
#pragma code_seg()
