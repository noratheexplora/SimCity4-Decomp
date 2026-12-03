// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4PropOccupantAutomataController_00aa4bb0_VT {        // vtable 00aa4bb0, 25 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int HasProperty(int);   // +0xc
    virtual int GetPropertyList(int);   // +0x10
    virtual int GetProperty(int, int, int);   // +0x14
    virtual int GetProperty_6(int, int, int);   // +0x18
    virtual int GetProperty_7(int, int);   // +0x1c
    virtual int GetProperty_8(int, int);   // +0x20
    virtual int GetProperty_9(int);   // +0x24
    virtual int AddProperty(int, int, int, int);   // +0x28
    virtual int AddProperty_11(int, int, int);   // +0x2c
    virtual int AddProperty_12(int, int, int);   // +0x30
    virtual int AddProperty_13(int, int, int);   // +0x34
    virtual int AddProperty_14(int, int, int);   // +0x38
    virtual int AddProperty_15(int, int);   // +0x3c
    virtual int CopyAddProperty(int, int);   // +0x40
    virtual int RemoveProperty(int, int);   // +0x44
    virtual int RemoveAllProperties(int);   // +0x48
    virtual int EnumProperties(int, int, int);   // +0x4c
    virtual int EnumProperties_20(int, int);   // +0x50
    virtual int CompactProperties();   // +0x54
    virtual int slot22(int);   // +0x58
    virtual int slot23(int);   // +0x5c
    virtual int slot24(int);   // +0x60
};
struct cSC4PropOccupantAutomataController_00aa4c14_VT {        // vtable 00aa4c14, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4PropOccupantAutomataController_00aa4c30_VT {        // vtable 00aa4c30, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int Translate(int);   // +0x24
    virtual int GetBoundingBox(int, int);   // +0x28
    virtual int GetBoundingCityCells(int);   // +0x2c
    virtual int SetRemovalFlags(int);   // +0x30
    virtual int UnsetRemovalFlags(int);   // +0x34
    virtual int CanRemove(int);   // +0x38
    virtual int slot15(int, int);   // +0x3c
    virtual int GetHighlight();   // +0x40
    virtual int SetHighlight(int, int);   // +0x44
    virtual int SetVisibility(int, int);   // +0x48
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h__();   // +0x4c
    virtual int GetOrCreatePlaceableObject();   // +0x50
    virtual int SetPlaceableObject(int);   // +0x54
    virtual int IsOccupantGroup(int);   // +0x58
    virtual int AddOccupantGroup(int);   // +0x5c
    virtual int GetOccupantGroups(int);   // +0x60
    virtual int GetOccupantManagerBBox(int);   // +0x64
    virtual int SetOccupantManagerBBox(int);   // +0x68
    virtual int GetLotTag(int);   // +0x6c
    virtual int SetLotTag(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4PropOccupantAutomataController_00aa4cc8_VT {        // vtable 00aa4cc8, 24 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int SetBoundingBox(int, int);   // +0x10
    virtual int GetProjectionMatrixEntries();   // +0x14
    virtual int DebugDumpEdgeTypes(int);   // +0x18
    virtual int GetPropType();   // +0x1c
    virtual int SetPropType(int);   // +0x20
    virtual int GetOrientation();   // +0x24
    virtual int SetOrientation(int);   // +0x28
    virtual int SetState(int);   // +0x2c
    virtual int GetState();   // +0x30
    virtual int SetTimeOfDayRange(int, int);   // +0x34
    virtual int GetTimeOfDayRange(int, int);   // +0x38
    virtual int SetSimulatorDateRange(int, int, int, int);   // +0x3c
    virtual int TickSimulatorDate(int);   // +0x40
    virtual int EnableTransparentBackground(int);   // +0x44
    virtual int GetRandomChance();   // +0x48
    virtual int GetPropTimerBitfield();   // +0x4c
    virtual int GetPropTimerState(int);   // +0x50
    virtual int SetPropTimerState(int, int);   // +0x54
    virtual int GetPropUsage();   // +0x58
    virtual int SetPropUsage(int);   // +0x5c
};
struct cSC4PropOccupantAutomataController_00aa4d28_VT {        // vtable 00aa4d28, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsOccupant();   // +0xc
    virtual int operator__();   // +0x10
    virtual int SetControllerTemplate(int);   // +0x14
    virtual int ActivateController(int);   // +0x18
};
// ---- end generated types ----
//@@block 005F00B0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O836l { virtual void v0(); virtual void AddRef(); virtual void Release(); V4 V4 V4 V1 V1 V1 virtual void M48(int); };
struct M836l { V4 V1 virtual O836l *M14(void *a, void *b, int c); V1 virtual void M1C(O836l *o); };
struct G836l { V16 V16 V4 V4 V4 V1 V1 V1 virtual M836l *MBC(); };
extern G836l *DAT_00b43cec;
struct Str836l { void *vptr; char *b, *e, *cap; int x; };
char *__cdecl New_0090cf54(unsigned n);
void __cdecl Sprintf_0090f574(Str836l *s, const char *fmt, ...);
void __cdecl Free_0090cf63(void *p);
extern char PTR_FUN_00a80810[];
struct This836l {
	V4 V1 V1 virtual void M18(char v);
	char p4[8]; char fc[0x5b]; unsigned char f67; char p68[4]; O836l *f6c; char f70[4]; char *f74; char *f78; char p7c[8]; char f84;
	void Run();
};
__forceinline void Set836l(O836l *&f, O836l *p)
{
	O836l *old = f;
	if (p != old) {
		if (p) p->AddRef();
		f = p;
		if (old) old->Release();
	}
}
#pragma code_seg(".text$005F00B0")
void This836l::Run()
{
	char saved = f84;
	M836l *m = DAT_00b43cec->MBC();
	if (f6c) {
		f6c->M48(0);
		if (m) m->M1C(f6c);
		if (f6c) { O836l *t = f6c; f6c = 0; t->Release(); }
	}
	if (f74 != f78) {
		if (!f67) {
			Set836l(f6c, m->M14(fc, f70, 0));
		} else {
			Str836l s;
			s.b = 0; s.e = 0; s.cap = 0;
			char *p = New_0090cf54(8);
			s.b = p; s.e = p; s.cap = p + 8;
			*p = 0;
			s.vptr = PTR_FUN_00a80810;
			s.x = 0;
			Sprintf_0090f574(&s, "%s_%d", f74, f67);
			Set836l(f6c, m->M14(fc, &s, 0));
			s.vptr = PTR_FUN_00a80810;
			if (s.b) Free_0090cf63(s.b);
		}
		M18(saved);
	}
}
#pragma code_seg()






