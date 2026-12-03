// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4GlyphTextureManager_00aa2a88_VT_005D8150 {        // vtable 00aa2a88, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_005D8150(int, int);   // +0x0
    virtual int slot1_005D8150();   // +0x4
    virtual int slot2_005D8150();   // +0x8
    virtual int slot3_005D8150(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cSC4GlyphTextureManager_00aa2aa0_VT_005D8150 {        // vtable 00aa2aa0, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_005D8150(int, int);   // +0x0
    virtual int slot1_005D8150();   // +0x4
    virtual int slot2_005D8150();   // +0x8
    virtual int GetParameterCount_005D8150();   // +0xc
    virtual int SetCountry_005D8150(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_005D8150();   // +0x18
    virtual int SetServiceRunning_005D8150(int);   // +0x1c
    virtual int Init();   // +0x20
    virtual int Shutdown();   // +0x24
    virtual int OnTick_005D8150(int);   // +0x28
    virtual int SetVolumeNoLock_005D8150(int);   // +0x2c
    virtual int SetSegmentID_005D8150();   // +0x30
};
struct cSC4GlyphTextureManager_00aa2ad4_VT_005D8150 {        // vtable 00aa2ad4, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int GetGlyphTexture_005D8150(int, int);   // +0xc
    virtual int StringToGlyphTextureArray_005D8150(int, int, int);   // +0x10
    virtual int GetCachedStringTexture_005D8150(int, int, int);   // +0x14
};
struct cIGZString_VT_005D8150 {        // interface, 28 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int slot2_005D8150();   // +0x8
    virtual int FromChar(int, int);   // +0xc
    virtual int FromChar_4_005D8150(int);   // +0x10
    virtual int ToChar();   // +0x14
    virtual int ToChar_6_005D8150();   // +0x18
    virtual int Strlen();   // +0x1c
    virtual int IsEqual(int, int, int);   // +0x20
    virtual int Release();   // +0x24
    virtual int IsEqual_10_005D8150(int, int);   // +0x28
    virtual int CompareTo(int, int, int);   // +0x2c
    virtual int CompareTo_12_005D8150(int, int);   // +0x30
    virtual int slot13_005D8150(int);   // +0x34
    virtual int Copy(int);   // +0x38
    virtual int Resize(int);   // +0x3c
    virtual int Append(int);   // +0x40
    virtual int Append_17_005D8150(int, int);   // +0x44
    virtual int Insert(int, int);   // +0x48
    virtual int Insert_19_005D8150(int, int, int);   // +0x4c
    virtual int Replace(int, int);   // +0x50
    virtual int Replace_21_005D8150(int, int, int);   // +0x54
    virtual int Erase(int, int);   // +0x58
    virtual int Find(int, int, int);   // +0x5c
    virtual int Find_24_005D8150(int, int, int);   // +0x60
    virtual int RFind(int, int, int);   // +0x64
    virtual int RFind_26_005D8150(int, int, int);   // +0x68
    virtual int Sprintf();   // +0x6c
};
// ---- end generated types ----
//@@block 005D8150
struct cIGZUnknown { virtual bool QueryInterface(unsigned int, void**); virtual unsigned int AddRef(); virtual unsigned int Release(); };
struct cIGZFont_005D8150 : cIGZUnknown {};
struct cIGZString : cIGZUnknown {};
struct d16Draw_005D8150 { virtual void s0_005D8150(); virtual void s1(); virtual void s2(); virtual void s3_005D8150(); virtual void s4_005D8150(); virtual cIGZFont_005D8150 *GetFont(unsigned int id); };
d16Draw_005D8150 *d16GetDraw_005D8150();
void *operator new(unsigned int);
template <class T> struct cRZAutoRefCount {
    T *p;
    __forceinline cRZAutoRefCount(T *x) : p(x) { if (p) p->AddRef(); }
    __forceinline ~cRZAutoRefCount() { if (p) p->Release(); }
    __forceinline cRZAutoRefCount &operator=(const cRZAutoRefCount &o) {
        if (&o != this) { T *old = p; if (o.p != old) { if (o.p) o.p->AddRef(); p = o.p; if (old) old->Release(); } }
        return *this;
    }
    __forceinline cRZAutoRefCount &operator=(T *x) {
        T *old = p; if (x != old) { if (x) x->AddRef(); p = x; if (old) old->Release(); }
        return *this;
    }
    operator T *() const { return p; }
};
struct cRZString { virtual void s0_005D8150(); virtual void s1(); virtual void s2(); virtual void s3_005D8150(); virtual void s4_005D8150(); virtual void s5_005D8150(); virtual void s6_005D8150(); virtual void s7_005D8150(); virtual void s8_005D8150(); virtual void s9_005D8150(); virtual void s10_005D8150(); virtual void s11_005D8150(); virtual void s12_005D8150(); virtual void FromIGZStr(const cIGZString &); char pad[0xf]; };
struct cSC4GlyphTextureManager_005D8150;
struct cSC4StringTextureInfo_005D8150 : cIGZUnknown {
    unsigned short width;
    unsigned short height;
    int f8;
    cRZAutoRefCount<cSC4GlyphTextureManager_005D8150> owner;
    cRZString text;
    cRZAutoRefCount<cIGZFont_005D8150> font;
    cSC4StringTextureInfo_005D8150();
};
struct cSC4GlyphTextureManager_005D8150 : cIGZUnknown {
    bool CreateStringTexture(unsigned int fontId, const cIGZString &text, cSC4StringTextureInfo_005D8150 **out);
    void CalcStringTextureSize_005D8150(const cIGZString &text, cIGZFont_005D8150 *font, unsigned short *w, unsigned short *h);
};
#pragma code_seg(".text$005D8150")
bool cSC4GlyphTextureManager_005D8150::CreateStringTexture(unsigned int fontId, const cIGZString &text, cSC4StringTextureInfo_005D8150 **out)
{
    {
        cRZAutoRefCount<cIGZFont_005D8150> font(d16GetDraw_005D8150()->GetFont(fontId));
        {
            cSC4StringTextureInfo_005D8150 *info = new cSC4StringTextureInfo_005D8150;
            info->AddRef();
            info->owner = this;
            info->text.FromIGZStr(text);
            info->font = font;
            {
                unsigned short h;
                unsigned short w;
                CalcStringTextureSize_005D8150(text, font, &w, &h);
                info->width = w;
                unsigned short c_1 = info->height;
                info->height = h;
            }
            *out = info;
        }
    }
    return true;
}
#pragma code_seg()


