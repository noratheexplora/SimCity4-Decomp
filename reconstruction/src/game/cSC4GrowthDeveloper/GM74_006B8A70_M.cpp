struct G74H_Obj_006B8A70 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void v4(); virtual void v5(); virtual void v6();
	virtual void GetShort(short* out);
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17();
	virtual bool Test();
};
#pragma code_seg(".text$006B8A70")
bool __stdcall G74H_Func_006B8A70(G74H_Obj_006B8A70* o)
{
	short s;
	o->GetShort(&s);
	if (s != 1) return false;
	return !o->Test();
}
#pragma code_seg()
