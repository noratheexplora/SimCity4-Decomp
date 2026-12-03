struct G95I_00566D60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual char Q(int id); };
struct G95_00566D60 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual G95I_00566D60 *Get();
  int Size(); };
#pragma code_seg(".text$00566D60")
int G95_00566D60::Size()
{
    if (Get()->Q(0x4414)) return 3;
    return Get()->Q(0x4413) ? 2 : 1;
}
#pragma code_seg()
