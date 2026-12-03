struct R_004E2880 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual bool Q(int id); };
struct T_004E2880 { int vp; R_004E2880 *cur; bool flag; bool F(R_004E2880 *o); };
#pragma code_seg(".text$004E2880")
bool T_004E2880::F(R_004E2880 *o)
{
    if (o == cur) return flag;
    if (o->Q(0x4200)) goto t; if (o->Q(0x420f)) { t: cur = o; return flag = true; } cur = o; return flag = false;
}
#pragma code_seg()
