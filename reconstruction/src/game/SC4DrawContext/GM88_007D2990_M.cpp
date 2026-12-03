struct G88W_007D2990 {  virtual void v0(); virtual void v1(); virtual void v2(); virtual void A(int a, int b, int c); virtual void v4(); virtual void B(int a, int b, int c); };
struct G88X_007D2990 { char pad[0x30]; G88W_007D2990 *w; void Draw(int a, int b, int c, int d); };
#pragma code_seg(".text$007D2990")
void G88X_007D2990::Draw(int a, int b, int c, int d)
{
    w->B(b, 0, d);
    w->A(a, 0, c);
}
#pragma code_seg()
