//@@block 0080DCE0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4OrdinanceSimulator_00abea98_VT {        // vtable 00abea98, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4OrdinanceSimulator_00abeac0_VT {        // vtable 00abeac0, 27 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddOrdinance(int);   // +0x14
    virtual int RemoveOrdinance(int);   // +0x18
    virtual int IsOrdinanceAvailable(int);   // +0x1c
    virtual int IsOrdinanceOn(int);   // +0x20
    virtual int IsOrdinanceAvailableButOff(int);   // +0x24
    virtual int SetOrdinanceAvailable(int, int);   // +0x28
    virtual int GetOrdinanceAvailableCount();   // +0x2c
    virtual int GetOrdinanceAvailableArray(int, int);   // +0x30
    virtual int SetOrdinanceOn(int, int);   // +0x34
    virtual int GetOrdinanceOnCount();   // +0x38
    virtual int GetOrdinanceOnArray(int, int);   // +0x3c
    virtual int IsOrdinanceEnabled(int);   // +0x40
    virtual int SetOrdinanceEnabled(int, int);   // +0x44
    virtual int GetOrdinanceIDArray(int, int);   // +0x48
    virtual int GetOrdinanceIDByName(int);   // +0x4c
    virtual int GetOrdinanceByID(int);   // +0x50
    virtual int GetOrdinanceByName(int);   // +0x54
    virtual int GetOrdinanceMonthlyExpense();   // +0x58
    virtual int GetOrdinanceMonthlyIncome();   // +0x5c
    virtual int GetCumulativeOffset(int, int);   // +0x60
    virtual int GetCumulativeFactor(int, int);   // +0x64
    virtual int slot26(int);   // +0x68
};
struct cISC4OrdinanceSimulator_VT {        // interface of cSC4OrdinanceSimulator, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AddOrdinance(int);   // +0x14
    virtual int RemoveOrdinance(int);   // +0x18
    virtual int IsOrdinanceAvailable(int);   // +0x1c
    virtual int IsOrdinanceOn(int);   // +0x20
    virtual int IsOrdinanceAvailableButOff(int);   // +0x24
    virtual int SetOrdinanceAvailable(int, int);   // +0x28
    virtual int GetOrdinanceAvailableCount();   // +0x2c
    virtual int GetOrdinanceAvailableArray(int, int);   // +0x30
    virtual int SetOrdinanceOn(int, int);   // +0x34
    virtual int GetOrdinanceOnCount();   // +0x38
    virtual int GetOrdinanceOnArray(int, int);   // +0x3c
    virtual int IsOrdinanceEnabled(int);   // +0x40
    virtual int SetOrdinanceEnabled(int, int);   // +0x44
    virtual int GetOrdinanceIDArray(int, int);   // +0x48
    virtual int GetOrdinanceIDByName(int);   // +0x4c
    virtual int GetOrdinanceByID(int);   // +0x50
    virtual int GetOrdinanceByName(int);   // +0x54
    virtual int GetOrdinanceMonthlyExpense();   // +0x58
    virtual int GetOrdinanceMonthlyIncome();   // +0x5c
    virtual int GetCumulativeOffset(int, int);   // +0x60
    virtual int GetCumulativeFactor(int, int);   // +0x64
};
// ---- end generated types ----
struct G160O_0080DCE0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual unsigned GetID(); };
struct G160N_0080DCE0 { int color; G160N_0080DCE0 *parent; G160N_0080DCE0 *left; G160N_0080DCE0 *right; int key; G160O_0080DCE0 *val; };
struct G160_0080DCE0 {
	char pad[0x30];
	G160N_0080DCE0 *head;
	int GetOrdinanceIDArray(unsigned *out, unsigned *count);
};
#pragma code_seg(".text$0080DCE0")
int G160_0080DCE0::GetOrdinanceIDArray(unsigned *out, unsigned *count)
{
	int n = 0;
	unsigned i = 0;
	G160N_0080DCE0 *h = head;
	for (G160N_0080DCE0 *p = h->left; p != h; ) {
		n++;
		G160O_0080DCE0 *o = p->val;
		if (o && i < *count) {
			out[i] = o->GetID();
			i++;
		}
		G160N_0080DCE0 *y = p;
		G160N_0080DCE0 *x;
		if (y->right) {
			y = y->right;
			while (y->left) y = y->left;
		} else {
			x = p->parent;
			while (y == x->right) { y = x; x = x->parent; }
			if (y->right != x) y = x;
		}
		p = y;
	}
	*count = i;
	return n;
}
#pragma code_seg()




