struct V331_007E3B30 { virtual void v0(); virtual void v1(); virtual void R(); };
void __fastcall FUN_00676010(void *p);
#pragma code_seg(".text$007E3B30")
void __fastcall FUN_007e3b30(char *p)
{
  V331_007E3B30 *o = *(V331_007E3B30 **)(p - 0x44);
  if (o) {
    *(V331_007E3B30 **)(p - 0x44) = 0;
    o->R();
  }
  FUN_00676010(p - 0x68);
}
#pragma code_seg()
