//@@block 0057BAF0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4DisasterManagerFire_00a9e4dc_VT {        // vtable 00a9e4dc, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsISC4DisasterManager();   // +0xc
    virtual int IgniteOccupant(int);   // +0x10
    virtual int IgniteCell(int, int, int, int, int);   // +0x14
    virtual int ExtinguishCell(int, int, int);   // +0x18
    virtual int QuickBurnCell(int, int);   // +0x1c
    virtual int IgniteCellRadius(int, int, int, int);   // +0x20
    virtual int SetCause(int);   // +0x24
    virtual int GetCause();   // +0x28
    virtual int GetFireInstance();   // +0x2c
};
struct cSC4DisasterManagerFire_00a9e51c_VT {        // vtable 00a9e51c, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetID();   // +0x14
    virtual int AttemptDisasterStart(int, int);   // +0x18
    virtual int GetProjectionMatrixEntries();   // +0x1c
    virtual int AddInstanceToList(int);   // +0x20
    virtual int RemoveInstanceFromList(int);   // +0x24
    virtual int GetActiveInstanceCount();   // +0x28
    virtual int GetInstances();   // +0x2c
};
struct cISC4DisasterManagerFire_VT {        // interface of cSC4DisasterManagerFire, 12 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int AsISC4DisasterManager();   // +0xc
    virtual int IgniteOccupant(int);   // +0x10
    virtual int IgniteCell(int, int, int, int, int);   // +0x14
    virtual int ExtinguishCell(int, int, int);   // +0x18
    virtual int QuickBurnCell(int, int);   // +0x1c
    virtual int IgniteCellRadius(int, int, int, int);   // +0x20
    virtual int SetCause(int);   // +0x24
    virtual int GetCause();   // +0x28
    virtual int GetFireInstance();   // +0x2c
};
// ---- end generated types ----
struct Sub { virtual void s0(); virtual void s1(); virtual void Rel2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); };
struct Sub2 { virtual void s0(); virtual void s1(); virtual void Rel2(); virtual void Do3(); };
struct W { virtual void v0(); virtual void Done(); int f4; Sub2 sub; W *Ctor_0057ad90(); };
struct Q { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual Sub2 *Get(); };
struct N { N *next; };
struct O {
	char p[0xc]; N *head; char q[0x1c-0x10]; Q g;
	void Pre_00577460();
	bool Run();
};
void *Alloc_005e55e0(int n);
#pragma code_seg(".text$0057BAF0")
bool O::Run()
{
	Sub2 *s;
	Pre_00577460();
	if (head->next == head) {
		void *m = Alloc_005e55e0(0x100);
		W *w = m ? ((W *)m)->Ctor_0057ad90() : 0;
		Sub2 *t = &w->sub;
		t->Do3();
		w->Done();
		s = t;
	} else {
		s = g.Get();
	}
	if (s) {
		s->Do3();
		s->Rel2();
	}
	return true;
}
#pragma code_seg()




