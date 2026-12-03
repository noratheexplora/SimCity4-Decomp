struct O361b_00812190 {
	virtual void v0_00812190(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4();
	virtual void M14(unsigned v);
	virtual void v6_00812190(); virtual void v7_00812190(); virtual void v8_00812190(); virtual void v9_00812190(); virtual void v10_00812190(); virtual void v11_00812190();
	virtual void M30(void *p);
	virtual void v13_00812190(); virtual void v14_00812190(); virtual void v15_00812190();
	virtual void M40(int v);
	virtual void v17_00812190(); virtual void v18_00812190(); virtual void v19_00812190(); virtual void v20_00812190(); virtual void v21_00812190();
	virtual void M58(int *p);
};
struct T361b_00812190 { virtual void v0_00812190(); virtual void v1_00812190(); virtual void v2_00812190(); virtual void Post(O361b_00812190 *o); };
struct M361b_00812190 : O361b_00812190 { char body[0x28]; M361b_00812190(); static void *operator new(unsigned n); }; // ctor 0x9134D6, new 0x9133DA
struct S361b_00812190 {
	char pad[0x10];
	T361b_00812190 *t;
	void F(int *a);
};
#pragma code_seg(".text$00812190")
void S361b_00812190::F(int *a)
{
    if (t)
    {
        O361b_00812190 *o = new M361b_00812190;
        if (o)
            o->AddRef();
        o->M14(0xc4eccd8c);
        o->M30(this);
        o->M40(a[1] == 0);
        o->M58(a);
        t->Post(o);
        o->Release();
    }
}
#pragma code_seg()
