struct G106S_00648840 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
	virtual void GetUint16(short* p);
	virtual void v8();
	virtual void GetUint32(int* p);
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual bool Err();
};
struct G106P_00648840 {
	char pad[0x258];
	char flag;
	char pad2[0x268 - 0x259];
	int val;
	bool Read2_0065E510(G106S_00648840* s);
	bool Read(G106S_00648840* s);
};
#pragma code_seg(".text$00648840")
bool G106P_00648840::Read(G106S_00648840* s)
{
	short w;
	s->GetUint16(&w);
	if (w != 3) return false;
	if (Read2_0065E510(s)) {
		int t;
		s->GetUint32(&t);
		val = t;
		flag = 1;
	}
	return !s->Err();
}
#pragma code_seg()
