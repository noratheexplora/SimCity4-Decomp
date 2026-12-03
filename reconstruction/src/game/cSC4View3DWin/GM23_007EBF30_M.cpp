struct GM23W { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23(); virtual int V60(); virtual void V64(); virtual void V68(int);
  char p[0x18c-4]; void *win;
  void DoCityEstablished(); void UpdateBudget(); void UpdateCityName(); };
void __cdecl SetEnabled(void *w, unsigned id, bool b);
#pragma code_seg(".text$007EBF30")
void GM23W::DoCityEstablished()
{
    SetEnabled(win, 0x99887766, true);
    SetEnabled(win, 0x8b96b73e, true);
    SetEnabled(win, 0x4988bc6a, true);
    if (V60() != 0)
        V68(0);
    UpdateBudget();
    UpdateCityName();
}
#pragma code_seg()
