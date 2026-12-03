struct G59R_004E29A0 {
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual bool Q(int id);
 G59R_004E29A0 *cur; bool flag;
 bool F004E29A0(G59R_004E29A0 *o);
};
#pragma code_seg(".text$004E29A0")
bool G59R_004E29A0::F004E29A0(G59R_004E29A0 *o)
{
    if (o == cur) return flag;
    if (o->Q(0x4002) && !o->Q(0x4005)) { cur = o; flag = true; return true; }
    cur = o; flag = false; return false;
}
#pragma code_seg()
