// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cS3DTextureBindingFactory_00abd86c_VT {        // vtable 00abd86c, 6 slots (OpenSC4 ABI tables)
    virtual int slot0(int, int);   // +0x0
    virtual int slot1();   // +0x4
    virtual int slot2();   // +0x8
    virtual int slot3(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cS3DTextureBindingFactory_00abd884_VT {        // vtable 00abd884, 13 slots (OpenSC4 ABI tables)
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
    virtual int SetVolumeNoLock(int);   // +0x28
    virtual int SetVolumeNoLock_11(int);   // +0x2c
    virtual int SetSegmentID();   // +0x30
};
struct cS3DTextureBindingFactory_00abd8c8_VT {        // vtable 00abd8c8, 19 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int SetGDriver(int);   // +0xc
    virtual int GetBinding(int, int);   // +0x10
    virtual int GetBinding_5(int, int);   // +0x14
    virtual int GetBinding_6(int, int);   // +0x18
    virtual int SetBindingImageData(int, int);   // +0x1c
    virtual int GetBindingInfo(int, int);   // +0x20
    virtual int SetLodOffset(int);   // +0x24
    virtual int SetTrafficDensity(int);   // +0x28
    virtual int GetResGroup();   // +0x2c
    virtual int SetResGroup(int);   // +0x30
    virtual int GetLastAccess();   // +0x34
    virtual int SetFreePoolMax(int);   // +0x38
    virtual int FlushFreePool();   // +0x3c
    virtual int FlushAll();   // +0x40
    virtual int GetStatsString(int);   // +0x44
    virtual int FreeBinding(int);   // +0x48
};
// ---- end generated types ----
//@@block 00809B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32;
struct Ent_B90 { char p[0x18]; u32 lv; u32 w; u32 h; };
struct Key_B90 { u32* ids; };
struct HN_B90 { HN_B90* next; Key_B90* key; Ent_B90* val; };
struct HT_B90 { u32 m0; HN_B90** b; HN_B90** e; };
struct Img_B90 { u32 rows; u32 stride; char p[0x8]; u32 m14; u32 m18; u32* data; };
struct IDev_B90 { V16 V16 V16 V4 V4 V4 V1 virtual void Load(u32, u32, int, int, u32, u32, u32, u32, u32, u32); };
struct Tex_B90 { char p[0x28]; HT_B90 ht; char p2[0x44]; IDev_B90* m78; void F(Key_B90* k, Img_B90* img); };
#pragma code_seg(".text$00809B90")
void Tex_B90::F(Key_B90* k, Img_B90* img)
{
    u32 f18 = img->m18;
    Key_B90* c_548 = *(Key_B90* volatile*)&k;
    HN_B90* n = ht.b[((u32)c_548 >> 2) % (u32)(ht.e - ht.b)];
    for (; n; n = n->next)
    {
        Key_B90* c_1068 = *(Key_B90* volatile*)&c_548;
        if (n->key == c_1068)
        {
            break;
        }
    }
    {
        u32 stride = img->stride;
        if (n)
        {
            u32 rows = img->rows;
            Ent_B90* e = n->val;
            u32 w = e->w;
            u32 f14 = img->m14;
            u32 lv = e->lv;
            u32 h = e->h;
            u32* ids = c_548->ids;
            u32* row = img->data + (stride - lv);
            if (rows > 0)
            {
                {
                    int k_24 = rows;
                    do
                    {
                        {
                            u32* r = row;
                            for (u32 i = 0; i < lv; i++, r++)
                            {
                                u32 a_58 = *r;
                                m78->Load(*ids, i, 0, 0, w >> i, h >> i, f14, f18, w >> i, a_58);
                            }
                        }
                        ids++;
                        u32 c_60 = stride;
                        row += c_60;
                    }
                    while (--k_24 != 0);
                }
            }
        }
    }
}
#pragma code_seg()
