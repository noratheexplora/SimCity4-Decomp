struct G21Sb { void On(); void Off(); };
struct G21Wn { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void Upd(int x);
  char p0[9]; unsigned char en; char p1[0xf8-0xe]; G21Sb sb; void Enable(unsigned char e); };
#pragma code_seg(".text$0054A620")
void G21Wn::Enable(unsigned char e)
{
    if (en != e) {
        en = e;
        if (e) {
            sb.On();
            Upd(1);
        } else {
            sb.Off();
            Upd(0);
        }
    }
}
#pragma code_seg()
