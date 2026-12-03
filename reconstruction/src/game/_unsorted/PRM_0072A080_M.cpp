struct G334O_0072A080 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();
  virtual unsigned char M2c(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual bool M40(unsigned v); virtual bool M44(unsigned v); };
struct G334_0072A080 { char pad[8]; unsigned f8; unsigned fc; int f10; char Fn_0072A080(G334O_0072A080 *o); };
#pragma code_seg(".text$0072A080")
char G334_0072A080::Fn_0072A080(G334O_0072A080 *o)
{
    if (!(o->M44(f8)))
    {
        return false;
    }
    if (!(o->M40(fc)))
    {
        return false;
    }
    else
    {
        return o->M2c() <= f10;
    }
}
#pragma code_seg()
