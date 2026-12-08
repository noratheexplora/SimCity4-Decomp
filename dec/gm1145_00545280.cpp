//@@block 00545280
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Pedestrian_00a9a610_VT {        // vtable 00a9a610, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Pedestrian_00a9a674_VT {        // vtable 00a9a674, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Pedestrian_00a9a690_VT {        // vtable 00a9a690, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3();   // +0xc
    virtual int slot4();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int slot8(int);   // +0x20
    virtual int slot9(int);   // +0x24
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
    virtual int CanHandleOccupant(int);   // +0x6c
    virtual int DebugDumpEdgeTypes(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cISC4Automaton_VT {        // interface of cSC4Pedestrian, 70 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int AsOccupant();   // +0x14
    virtual int AsOccupant_6();   // +0x18
    virtual int GetPosition(int);   // +0x1c
    virtual int SetPosition(int);   // +0x20
    virtual int SetVisible(int);   // +0x24
    virtual int SetDestination(int);   // +0x28
    virtual int GetDestination(int);   // +0x2c
    virtual int GetTransform(int);   // +0x30
    virtual int Remove(int);   // +0x34
    virtual int SetOrientation(int);   // +0x38
    virtual int GetOrientation(int);   // +0x3c
    virtual int MoveTo(int, int);   // +0x40
    virtual int GetRadius();   // +0x44
    virtual int GetDisabled();   // +0x48
    virtual int PlayAnim(int);   // +0x4c
    virtual int PlayAnim_20(int);   // +0x50
    virtual int PlayAnimByName(int);   // +0x54
    virtual int AttachAnim(int, int, int, int);   // +0x58
    virtual int GetCallNumber();   // +0x5c
    virtual int SetCallNumber(int);   // +0x60
    virtual int SetDispatchState(int);   // +0x64
    virtual int GetDispatchState();   // +0x68
    virtual int GetDispatchInfoID();   // +0x6c
    virtual int SetDispatchInfoID(int);   // +0x70
    virtual int ReturnToSourceOccupant();   // +0x74
    virtual int SetAutomataFlag(int, int);   // +0x78
    virtual int CheckAutomataFlag(int);   // +0x7c
    virtual int GetOpacity();   // +0x80
    virtual int SetOpacity(int, int);   // +0x84
    virtual int GetCurrentSpeed();   // +0x88
    virtual int GetDefaultSpeed();   // +0x8c
    virtual int SetSpeed(int, int);   // +0x90
    virtual int GetMaxSpeed();   // +0x94
    virtual int GetActualSpeed();   // +0x98
    virtual int AddCallback(int);   // +0x9c
    virtual int RemoveCallback(int);   // +0xa0
    virtual int AddRegEffect(int, int);   // +0xa4
    virtual int FindRegEffect(int);   // +0xa8
    virtual int RemoveRegEffect(int);   // +0xac
    virtual int StartNamedEffects(int, int);   // +0xb0
    virtual int StopNamedEffects(int, int);   // +0xb4
    virtual int ToggleNamedEffects(int, int, int);   // +0xb8
    virtual int RecreateNamedEffects(int, int, int);   // +0xbc
    virtual int GetLeader();   // +0xc0
    virtual int SetLeader(int);   // +0xc4
    virtual int FindDrivingAutomaton();   // +0xc8
    virtual int SetState(int, int, int, int, int, int, int);   // +0xcc
    virtual int PushState(int, int, int, int, int, int, int);   // +0xd0
    virtual int PopState();   // +0xd4
    virtual int SetBehavior(int, int);   // +0xd8
    virtual int PushBehavior(int, int);   // +0xdc
    virtual int GetState();   // +0xe0
    virtual int FindState(int);   // +0xe4
    virtual int PrevState(int);   // +0xe8
    virtual int GetBehavior();   // +0xec
    virtual int HandlePlayerDriveCommand(int, int);   // +0xf0
    virtual int StartSFX(int);   // +0xf4
    virtual int StopSFX(int);   // +0xf8
    virtual int GetPriority();   // +0xfc
    virtual int SetPriority(int);   // +0x100
    virtual int HandleCollision(int, int);   // +0x104
    virtual int GetCollidePosition(int);   // +0x108
    virtual int GetAutomataGroup();   // +0x10c
    virtual int RegisterInGameDataRegistry();   // +0x110
    virtual int UnregisterInGameDataRegistry();   // +0x114
};
// ---- end generated types ----
struct G175_Tg_00545280 {
 virtual void d0();
 virtual void AddRef();
 virtual void Release();
 virtual void d3();
 virtual void S10(void *x);
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void S24(int v);
};
struct G175_Svc2_00545280 {
 virtual bool QI(unsigned id, G175_Tg_00545280 **out);
};
struct G175_Svc1_00545280 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual G175_Svc2_00545280 *S1c(unsigned id);
};
struct G175_Ob_00545280 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void *S18();
};
struct G175_Ci_00545280 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void d9();
 virtual void d10();
 virtual void d11();
 virtual void d12();
 virtual void d13();
 virtual void d14();
 virtual void d15();
 virtual void d16();
 virtual void d17();
 virtual void d18();
 virtual void d19();
 virtual void d20();
 virtual void d21();
 virtual void d22();
 virtual void d23();
 virtual void d24();
 virtual void d25();
 virtual void d26();
 virtual void d27();
 virtual void d28();
 virtual void d29();
 virtual void d30();
 virtual void d31();
 virtual void d32();
 virtual void d33();
 virtual void d34();
 virtual void d35();
 virtual void d36();
 virtual void d37();
 virtual void d38();
 virtual void d39();
 virtual void d40();
 virtual void d41();
 virtual void d42();
 virtual void d43();
 virtual void d44();
 virtual void d45();
 virtual void d46();
 virtual void d47();
 virtual void d48();
 virtual void d49();
 virtual void d50();
 virtual void d51();
 virtual void d52();
 virtual void d53();
 virtual void d54();
 virtual void d55();
 virtual void d56();
 virtual void d57();
 virtual void d58();
 virtual void d59();
 virtual void d60();
 virtual void d61();
 virtual void d62();
 virtual void d63();
 virtual void d64();
 virtual void d65();
 virtual void d66();
 virtual void d67();
 virtual void d68();
 virtual void d69();
 virtual void d70();
 virtual void d71();
 virtual G175_Svc1_00545280 *S120();
};
struct G175_E_00545280 { int a; int kind; G175_Ob_00545280 *obj; };
struct G175_T_00545280 {
 virtual void d0();
 virtual void d1();
 virtual void d2();
 virtual void d3();
 virtual void d4();
 virtual void d5();
 virtual void d6();
 virtual void d7();
 virtual void d8();
 virtual void d9();
 virtual void d10();
 virtual void d11();
 virtual void d12();
 virtual void d13();
 virtual void d14();
 virtual void d15();
 virtual void d16();
 virtual void d17();
 virtual void d18();
 virtual void d19();
 virtual void d20();
 virtual void d21();
 virtual void d22();
 virtual void d23();
 virtual void d24();
 virtual void d25();
 virtual void d26();
 virtual void d27();
 virtual void d28();
 virtual void d29();
 virtual void d30();
 virtual void d31();
 virtual void d32();
 virtual void d33();
 virtual void d34();
 virtual void d35();
 virtual void d36();
 virtual void d37();
 virtual void d38();
 virtual void d39();
 virtual void d40();
 virtual void d41();
 virtual void d42();
 virtual void d43();
 virtual void d44();
 virtual void d45();
 virtual void d46();
 virtual void d47();
 virtual void d48();
 virtual void d49();
 virtual void d50();
 virtual void Scc(int a, int b, float c, int d, int e, int f, int g);
	char pad[0xb4 - 4]; G175_E_00545280 **vb; G175_E_00545280 **ve;
	bool F(int u);
};
struct G175_Rf_00545280 { G175_Tg_00545280 *p; G175_Rf_00545280() {} ~G175_Rf_00545280() { if (p) p->Release(); } };
extern G175_Ci_00545280 *DAT_00b43cec;
#pragma code_seg(".text$00545280")
bool G175_T_00545280::F(int u)
{
	void *found = 0;
	int i = (int)(ve - vb);
	for (i--; i >= 0; i--) {
		G175_E_00545280 *e = vb[i];
		if (e->kind == 12 && e->obj) {
			G175_Ob_00545280 *o = e->obj;
			found = o->S18();
			if (found) break;
		}
	}
	if (found) {
		G175_Svc1_00545280 *s = DAT_00b43cec->S120();
		if (s) {
			G175_Tg_00545280 *q;
			{
				G175_Rf_00545280 r;
				s->S1c(0x621cda33)->QI(0x49b43f57, (r.p = 0, &r.p));
				q = r.p;
				if (q) q->AddRef();
			}
			q->S10(found);
			q->S24(2);
			q->Release();
		}
	}
	Scc(1, 0, -1.0f, 0, 0, 0, 0);
	return true;
}
#pragma code_seg()


