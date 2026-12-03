struct G137O_00676B80 { virtual void s0(); virtual void s1(); virtual void AddRef(); };
struct G137Pair_00676B80 { unsigned key; G137O_00676B80* val; };
struct G137Node_00676B80 { char pad[8]; G137O_00676B80* val; };
struct G137Map_00676B80 {
	G137Node_00676B80* Find_006762F0(const unsigned* k);
	G137Pair_00676B80* Ins_006766F0(G137Pair_00676B80* p);
};
struct G137C_00676B80 {
	char pad[4];
	G137Map_00676B80 map;
	void Reg(unsigned key, G137O_00676B80* o);
};
#pragma code_seg(".text$00676B80")
void G137C_00676B80::Reg(unsigned key, G137O_00676B80* o)
{
	G137Node_00676B80* n = map.Find_006762F0(&key);
	G137O_00676B80** s;
	if (!n) {
		G137Pair_00676B80 p;
		p.key = key;
		p.val = 0;
		s = &map.Ins_006766F0(&p)->val;
	} else s = &n->val;
	*s = o;
	o->AddRef();
}
#pragma code_seg()
