struct GM23S { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13(); virtual void V(void *); };
struct GM23T { bool F(GM23S *s); };
#pragma code_seg(".text$005C0BD0")
bool GM23T::F(GM23S *s)
{
    s->V(this);
    return true;
}
#pragma code_seg()
