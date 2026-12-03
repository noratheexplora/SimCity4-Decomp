struct G211_Obj_007E9150 {
	virtual void v0(); virtual void AddRef(); virtual void Release();
};
struct G211_View_007E9150 {
	virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
	virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
	virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
	virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
	virtual void v24(); virtual void Set(G211_Obj_007E9150* o, int m);
	char pad[0x18c - 4]; int f18c; char pad2[0x1f4 - 0x190]; int f1f4;
	void F_007E8CA0(int a);
	void F_007E9150();
};
unsigned FUN_0078e2f0_211(unsigned a, unsigned b);
void* FUN_005e55e0(unsigned n);
int FUN_009afd73_211(int a, int b, int c);
G211_Obj_007E9150* __fastcall FUN_0049cf90_211(void* p);
#pragma code_seg(".text$007E9150")
void G211_View_007E9150::F_007E9150()
{
	if (FUN_0078e2f0_211(0x2a41436c, 0x27df05be) == 0x6a41bbb5) {
		FUN_009afd73_211(f18c, 0x4988bc6a, 0);
		if (f1f4 == 4)
			F_007E8CA0(4);
		void* m = FUN_005e55e0(0xa8);
		G211_Obj_007E9150* o = m ? FUN_0049cf90_211(m) : 0;
		if (o) o->AddRef();
		Set(o, 2);
		if (o) o->Release();
	}
}
#pragma code_seg()
