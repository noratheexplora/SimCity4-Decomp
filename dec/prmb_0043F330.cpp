//@@block 0043F330
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4TutorialSystem_00a86160_VT {        // vtable 00a86160, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4TutorialSystem_00a86178_VT {        // vtable 00a86178, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4TutorialSystem_00a861b8_VT {        // vtable 00a861b8, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int startTutorial();   // +0x14
    virtual int endTutorial(int);   // +0x18
    virtual int GetScriptingContext();   // +0x1c
    virtual int IsTutorial();   // +0x20
    virtual int IsEdgeScrollingAllowed();   // +0x24
    virtual int GetCurrentTask();   // +0x28
    virtual int GetTractCountX();   // +0x2c
    virtual int GetTractCountZ();   // +0x30
    virtual int FilterMessage(int);   // +0x34
    virtual int ShowUIHintsForUsers();   // +0x38
    virtual int HandleCatalogMenu(int);   // +0x3c
    virtual int FilterLeftMouseClick(int, int, int);   // +0x40
    virtual int ResetTutorialNumAndIndex(int, int);   // +0x44
    virtual int OnTutorialEvent(int);   // +0x48
    virtual int slot19(int);   // +0x4c
    virtual int slot20();   // +0x50
};
struct cISC4TutorialSystem_VT {        // interface of cSC4TutorialSystem, 21 slots (OpenSC4 ABI tables)
    virtual int QueryInterface_iid__void___(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int startTutorial();   // +0x14
    virtual int endTutorial_bool_endRegistry_(int);   // +0x18
    virtual int GetScriptingContext();   // +0x1c
    virtual int IsTutorial();   // +0x20
    virtual int IsEdgeScrollingAllowed();   // +0x24
    virtual int GetCurrentTask();   // +0x28
    virtual int GetTutorialTaskNumber();   // +0x2c
    virtual int GetTutorialGUID();   // +0x30
    virtual int FilterMessage_msg_(int);   // +0x34
    virtual int ShowUIHintsForUsers();   // +0x38
    virtual int HandleCatalogMenu_menu_(int);   // +0x3c
    virtual int FilterLeftMouseClick_x___z___n_(int, int, int);   // +0x40
    virtual int ResetTutorialNumAndIndex_a__b_(int, int);   // +0x44
    virtual int OnTutorialEvent_e_(int);   // +0x48
    virtual int SetTutorialTaskNumber_n_(int);   // +0x4c
    virtual int IncrementTutorialTaskNumber__();   // +0x50
};
// ---- end generated types ----
struct G198Obj_0043F330 { virtual void d0(); virtual void d1(); virtual void Release(); void FUN_00442c80(); };
struct G198Svc_0043F330 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void m10(unsigned id); virtual void d5(); virtual void m18(void *o, int f); };
struct G198Msg_0043F330 {  virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void m18(void *o, unsigned id); };
extern G198Svc_0043F330 *DAT_00b43cac;
extern G198Msg_0043F330 *DAT_00b43ccc;
struct G198_0043F330 {
	char pad[0x40];
	G198Obj_0043F330 *m40;
	bool F();
};
#pragma code_seg(".text$0043F330")
bool G198_0043F330::F()
{
    void * volatile a_51 = this ? (char *)this + 8 : 0;
    G198Msg_0043F330 * c_10;
    void * c_417 = *(void * volatile*)&a_51;
    void * c_358 = c_417;
    G198Svc_0043F330 * c_658 = DAT_00b43cac;
    #define s c_658
	if (s) {
		s->m18(c_358, 0);
		s->m10(0x6a382baf);
	}
	if (m40) {
		m40->FUN_00442c80();
		m40->Release();
		if (m40) { G198Obj_0043F330 *t = m40; m40 = 0; t->Release(); }
	}
	#define m c_10
	if (m) {
		void *p = (char *)this + 4;
		m->m18(p, 0xaa3840e6);
		m->m18(p, 0xea8ae29a);
		m->m18(p, 0x26c63343);
	}
	return true;
    c_10 = DAT_00b43ccc;
}
#pragma code_seg()
