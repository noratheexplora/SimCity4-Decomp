// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4LotBaseTextureOccupant_00aa2d10_VT {        // vtable 00aa2d10, 25 slots (OpenSC4 ABI tables)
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
struct cSC4LotBaseTextureOccupant_00aa2d74_VT {        // vtable 00aa2d74, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cSC4LotBaseTextureOccupant_00aa2d90_VT {        // vtable 00aa2d90, 34 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int IsInitialized();   // +0x14
    virtual int AsIGZPersistDBSegment();   // +0x18
    virtual int GetTractCountZ();   // +0x1c
    virtual int GetPosition(int);   // +0x20
    virtual int DebugDumpEdgeTypes(int);   // +0x24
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
    virtual int DebugDumpEdgeTypes_28(int);   // +0x70
    virtual int SetFlag(int);   // +0x74
    virtual int SetAllFlags(int);   // +0x78
    virtual int ClearFlag(int);   // +0x7c
    virtual int IsFlagSet(int);   // +0x80
    virtual int GetFlags();   // +0x84
};
struct cSC4LotBaseTextureOccupant_00aa2e18_VT {        // vtable 00aa2e18, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int operator__();   // +0xc
    virtual int GetUsage();   // +0x10
    virtual int SetUsage(int);   // +0x14
    virtual int GetCellCoverage(int, int);   // +0x18
    virtual int IsCellCovered(int, int, int);   // +0x1c
    virtual int SetTextureSpecification(int, int, int);   // +0x20
    virtual int UpdateVertexAltitudes(int, int, int);   // +0x24
    virtual int LoadModels(int);   // +0x28
    virtual int UnloadModels();   // +0x2c
};
struct cIGZSerializable_LotBaseTextureOccupant__VT {        // interface of cSC4LotBaseTextureOccupant, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int Write(int);   // +0xc
    virtual int Read(int);   // +0x10
    virtual int GetGZCLSID();   // +0x14
};
struct cISC4LotBaseTextureOccupant_VT {        // interface of cSC4LotBaseTextureOccupant, 12 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int AsOccupant();   // +0xc
    virtual int GetUsage();   // +0x10
    virtual int SetUsage(int);   // +0x14
    virtual int GetCellCoverage(int, int);   // +0x18
    virtual int IsCellCovered(int, int, int);   // +0x1c
    virtual int SetTextureSpecification_records__count__0_(int, int, int);   // +0x20
    virtual int UpdateVertexAltitudes(int, int, int);   // +0x24
    virtual int LoadModels(int);   // +0x28
    virtual int UnloadModels();   // +0x2c
};
// ---- end generated types ----
//@@block 005E0B20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct E { int a; unsigned char b4, b5, b6, b7; int c; unsigned char d, b13, e, f; };
struct Local { E* b; E* e; E* c; void FUN_005e0550(E*,E*); };
struct BV { unsigned* b; int off; int p; int q; unsigned* e; void FUN_004a46f0(unsigned); };
int FUN_005e08f0(int);
struct Rnd { int FUN_009136b1(int); };
extern Rnd DAT_00b23078;
void* FUN_0090cf54(int);
void FUN_0090cf63(void*);
E* FUN_007257c0(E*,E*,E*,void*,int);
struct Rc { V1 V1 virtual void rel(); virtual int f3(void*); };
struct Mg { V16 V1 V1 virtual void f18(Rc**); };
extern Mg* DAT_00b43dc4;
#pragma code_seg(".text$005E0B20")
struct T { virtual void v0(); int m4; char p8[0x54-8]; E* b; E* e; E* c;
  __forceinline void pb(E* s) {
    E* en = e;
    if (en != c) {
      if (en) { en->a = *(int*)s; *((int*)en + 1) = *((int*)s + 1); *((int*)en + 2) = *((int*)s + 2); *((int*)en + 3) = *((int*)s + 3); }
      e++;
      return;
    }
    unsigned sz = en - b;
    unsigned one = 1;
    unsigned* mp = &one;
    if (sz >= 1) mp = &sz;
    unsigned nc = *mp + sz;
    E* nb = nc ? (E*)FUN_0090cf54(nc << 4) : 0;
    E* d = nb;
    for (E* p = b; p != en; p++, d++) {
      if (d) { *(int*)d = *(int*)p; *((int*)d + 1) = *((int*)p + 1); *((int*)d + 2) = *((int*)p + 2); *((int*)d + 3) = *((int*)p + 3); }
    }
    if (d) { *(int*)d = *(int*)s; *((int*)d + 1) = *((int*)s + 1); *((int*)d + 2) = *((int*)s + 2); *((int*)d + 3) = *((int*)s + 3); }
    d++;
    if (b) FUN_0090cf63(b);
    b = nb; e = d; c = nb + nc;
  }
  void Set(E* arr, unsigned count, int arg);
  void FUN_005df640(int);
  void FUN_005df370(int);
};
struct TV { virtual void v0(); };
struct TSl { V16 V16 V4 V4 };
__forceinline unsigned* bitw(unsigned* w, int i, int& b) {
  unsigned* p = w + i / 32;
  b = i % 32;
  if (b < 0) { b += 32; p--; }
  return p;
}
struct Ti { V4 V4 V1 V1 V1 virtual void f11(); };
struct Tj { V4 V4 V1 V1 virtual void f10(int); };
void T::Set(E* arr, unsigned count, int arg)
{
  unsigned cnt = e - b;
  if (!count) return;
  Local v;
  v.FUN_005e0550(arr, arr + count);
  if (count > 0) {
    char* q = (char*)v.b + 0xd;
    unsigned k = count;
    do {
      if (*q == -1) {
        int fr = FUN_005e08f0(*(int*)(q - 0xd));
        if (fr > 1) *q = (char)DAT_00b23078.FUN_009136b1(fr);
        else *q = 0;
      }
      q += 0x10;
    } while (--k);
  }
  if (!cnt) {
    if (count) {
      E* s = v.b;
      unsigned k = count;
      do { pb(s); s++; } while (--k);
    }
  }
  else {
    char same = count == (unsigned)cnt;
    if (same) {
      BV bv;
      bv.b = 0; bv.off = 0; bv.p = 0; bv.q = 0; bv.e = 0;
      bv.FUN_004a46f0(count);
      unsigned* bw = bv.b;
      for (unsigned* p = bw; p != bv.e; p++) *p = 0;
      unsigned char* src = (unsigned char*)v.b + 5;
      for (unsigned i = 0; i < count; i++, src += 0x10) {
        if (!same) break;
        int a = src[-1], c2 = src[0];
        unsigned j = 0;
        if (cnt > 0) {
          for (;;) {
            int bt;
            unsigned* w = bitw(bw, bv.off + j, bt);
            if (!(*w & (1 << bt))) {
              E* d = &b[j];
              if (d->b4 == a && d->b5 == c2) {
                int* s = (int*)(src - 5);
                ((int*)d)[0] = s[0]; ((int*)d)[1] = s[1]; ((int*)d)[2] = s[2]; ((int*)d)[3] = s[3];
                w = bitw(bw, bv.off + j, bt);
                *w |= 1 << bt;
                break;
              }
            }
            if (++j >= cnt) break;
          }
        }
        if (j == cnt) same = 0;
      }
      if (bw) FUN_0090cf63(bw);
      if (same) {
        FUN_005df640(1);
        goto done;
      }
    }
    ((Ti*)this)->f11();
    {
      int tmp;
      e = FUN_007257c0(e, e, b, &tmp, 0);
    }
    if (count) {
      E* s = v.b;
      unsigned k = count;
      do { pb(s); s++; } while (--k);
    }
    {
      Rc* rc = 0;
      DAT_00b43dc4->f18(&rc);
      if (rc) {
        ((Tj*)this)->f10(rc->f3(&m4));
        rc->rel();
      }
    }
  }
done:
  FUN_005df370(arg);
  if (v.b) FUN_0090cf63(v.b);
}
#pragma code_seg()

