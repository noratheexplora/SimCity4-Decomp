struct G72_Ob_005FB190 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void *Get(); };
struct G72_005FB190 {
	int vt; int pad[6]; G72_Ob_005FB190 *o;
	bool M();
};
#pragma code_seg(".text$005FB190")
bool G72_005FB190::M()
{
	return this == o->Get();
}
#pragma code_seg()
