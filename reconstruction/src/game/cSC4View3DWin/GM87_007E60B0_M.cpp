struct G87_Unk_007E60B0 { virtual bool QI_007E60B0(unsigned id, void **pp); virtual unsigned AddRef_007E60B0(); virtual unsigned Release_007E60B0(); };
struct G87_Hold_007E60B0 { int pad[0xC0]; G87_Unk_007E60B0 *vm; };
struct G87_View_007E60B0 {
	virtual void v0();
	char pad[0x2FC];
	G87_Unk_007E60B0 *vm;
	G87_Unk_007E60B0 *GetViewManager_007E60B0();
};
#pragma code_seg(".text$007E60B0")
G87_Unk_007E60B0 *G87_View_007E60B0::GetViewManager_007E60B0()
{
	G87_Unk_007E60B0 *p;
	if (vm->QI_007E60B0(0x67c5bede, (void **)&p)) {
		p->Release_007E60B0();
		return p;
	}
	return 0;
}
#pragma code_seg()
