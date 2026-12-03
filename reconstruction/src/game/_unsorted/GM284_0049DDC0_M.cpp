struct G284N_0049DDC0 { int pad[3]; G284N_0049DDC0 *f; };
struct G284V_0049DDC0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual bool S(int,int,int,G284N_0049DDC0*,int); };
struct G284O_0049DDC0 { char pad[12]; bool flag; char pad2[0x27]; G284N_0049DDC0 *t; bool Run(int a1, int a2, int a3, G284N_0049DDC0 *a4, int a5); };
#pragma code_seg(".text$0049DDC0")
bool G284O_0049DDC0::Run(int a1, int a2, int a3, G284N_0049DDC0 *a4, int a5)
{
	if (flag) {
		if (a4) { t->f = a4; return ((G284V_0049DDC0*)this)->S(a1,a2,a3,t,a5); }
		return ((G284V_0049DDC0*)this)->S(a1,a2,a3,0,a5);
	}
	return false;
}
#pragma code_seg()
