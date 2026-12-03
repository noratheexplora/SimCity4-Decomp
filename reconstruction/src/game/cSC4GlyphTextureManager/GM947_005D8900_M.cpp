//@@block 005D8900
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GlyphTextureManager_00aa2a88_VT {        // vtable 00aa2a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4GlyphTextureManager_00aa2aa0_VT {        // vtable 00aa2aa0, 13 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int GetParameterCount();   // +0xc
    virtual int SetCountry(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning();   // +0x18
    virtual int SetServiceRunning(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick(int);   // +0x28
    virtual int SetVolumeNoLock(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cSC4GlyphTextureManager_00aa2ad4_VT {        // vtable 00aa2ad4, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetGlyphTexture(int, int);   // +0xc
    virtual int StringToGlyphTextureArray(int, int, int);   // +0x10
    virtual int GetCachedStringTexture(int, int, int);   // +0x14
};
// ---- end generated types ----
struct N5D8900 { int c; N5D8900 *parent, *left, *right; };
extern char PTR_00aa2ad4, PTR_00aa2aa0, PTR_00aa2a88, PTR_00aa2a78;
void __cdecl RZFree_0090CF63(void *p);
struct M5D8900 { N5D8900 *head; int count; void Free_005d82e0(N5D8900 *n); };
struct B4_5D8900 { void *vt; void D_0091dd53(); };
struct B38_5D8900 { void D_005650a0(); };
struct O5D8900 { void *v0; B4_5D8900 b4; void *v8; char pad[0x14]; void *v20; char pad2[8]; M5D8900 m; char pad3[4]; B38_5D8900 b38; void F(); };
#pragma code_seg(".text$005D8900")
void O5D8900::F()
{
	v0 = &PTR_00aa2ad4;
	b4.vt = &PTR_00aa2aa0;
	v8 = &PTR_00aa2a88;
	v20 = &PTR_00aa2a78;
	b38.D_005650a0();
	M5D8900 *mp = &m;
	if (mp->count != 0) {
		mp->Free_005d82e0(mp->head->parent);
		mp->head->left = mp->head;
		mp->head->parent = 0;
		mp->head->right = mp->head;
		mp->count = 0;
	}
	if (mp->head != 0)
		RZFree_0090CF63(mp->head);
	b4.D_0091dd53();
}
#pragma code_seg()





