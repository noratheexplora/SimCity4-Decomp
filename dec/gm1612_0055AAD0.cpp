// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4Train_00a9cc60_VT {        // vtable 00a9cc60, 25 slots (OpenSC4 ABI tables)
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
struct cSC4Train_00a9ccc4_VT {        // vtable 00a9ccc4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4Train_00a9cce0_VT {        // vtable 00a9cce0, 34 slots (OpenSC4 ABI tables)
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
// ---- end generated types ----
//@@block 0055AAD0
// rewrite gm1496: cSC4Train::Read (Mac name hint)
// KEEP-WORSE: the earlier draft compared uninitialised registers (unaff_EBP) with the version
struct IStream55 {
  virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
  virtual void f4(); virtual void f5(); virtual void f6();
  virtual bool GetUint16(unsigned short &v);   // 0x1c
  virtual void f8();
  virtual bool GetUint32(unsigned long &v);    // 0x24
};
struct IRel55 { virtual void a0(); virtual void a1(); virtual void Release(); };
struct TrueT55 {};
struct VecU55 {
  unsigned long *b, *e, *c;
  void FUN_0051ca60(unsigned long *pos, const unsigned long &x, const TrueT55 &t, unsigned n, bool atEnd);
  void push_back(const unsigned long &x)
  {
    if (e != c) {
      if (e) *e = x;
      ++e;
    } else {
      FUN_0051ca60(e, x, TrueT55(), 1, true);
    }
  }
};
bool __cdecl FUN_005d9730(IStream55 *s, unsigned long clsid, void *out, int flags);
IStream55 *__cdecl FUN_005da550(IStream55 *s, void *x);
struct Train55 {
  bool FUN_0055bcf0(IStream55 *s);
  bool FUN_0055aad0(IStream55 *s);
  char pad[0x2c0];
  unsigned long m2c0;     // +0x2c0
  int m2c4;
  VecU55 cars;            // +0x2c8
  char m2d4[0xc];         // +0x2d4
  IRel55 *m2e0;           // +0x2e0
  unsigned long m2e4;     // +0x2e4
};

#pragma code_seg(".text$0055AAD0")
bool Train55::FUN_0055aad0(IStream55 *s)
{
    {
        unsigned short version;
        s->GetUint16(version);
        if (version != 2)
        {
            return false;
        }
    }
    {
        unsigned short subVersion;
        s->GetUint16(subVersion);
        if (subVersion != 2)
        {
            return false;
        }
    }
    bool ok = FUN_0055bcf0(s);
    if (!ok)
    {
        return ok;
    }
    else
    {
        {
            unsigned long count;
            s->GetUint32(count);
            for (unsigned long i = 0; i < count; i++)
            {
                unsigned long id = 0;
                unsigned long id_s1;
                void * a_66 = &id_s1;
                FUN_005d9730(s, 0x4a416254, a_66, 0);
                if (id_s1)
                {
                    cars.push_back(id_s1);
                }
            }
        }
        s->GetUint32(m2c0);
        FUN_005da550(s, m2d4);
        if (m2e0)
        {
            IRel55 *old = m2e0;
            m2e0 = 0;
            old->Release();
        }
        FUN_005d9730(s, 0xa821ef94, &m2e0, 0);
        s->GetUint32(m2e4);
        return ok;
    }
}
#pragma code_seg()


