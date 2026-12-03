struct G137M_005EBE20 { virtual void s0(); virtual void AddRef(); };
struct G137L_005EBE20 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
 virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
 virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
 virtual void Notify(G137M_005EBE20* m); };
extern G137L_005EBE20* DAT_00b43dd0;
struct G137P_005EBE20 {
	char pad[6];
	short count;
	G137M_005EBE20* first;
	G137M_005EBE20** arr;
	char pad2[0x2c - 0x10];
	unsigned char flags;
	void Grow_005EBC60(int n);
	bool AddModel(G137M_005EBE20* m);
};
#pragma code_seg(".text$005EBE20")
bool G137P_005EBE20::AddModel(G137M_005EBE20* m)
{
	m->AddRef();
	if (count == 0) {
		first = m;
	} else {
		Grow_005EBC60(count);
		arr[count - 1] = m;
	}
	count++;
	if (flags & 2) DAT_00b43dd0->Notify(m);
	return true;
}
#pragma code_seg()
