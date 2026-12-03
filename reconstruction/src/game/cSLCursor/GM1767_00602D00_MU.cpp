// frm1 NM 00602D00: frame before/after/orig 0x24/0x2c/0x2c; diff 12 -> 8; rules tail4_RZS60
//@@block 00602D00
void __cdecl RZSTLFree_00602D00(void *);
void *__cdecl operator new(unsigned int);
extern char DAT_00aa6e58_00602D00[];
extern void *PTR_FUN_00a80810_00602D00;
struct RZS60_00602D00 {
    void *vt; char *b; char *e; char *c;
    RZS60_00602D00();
    RZS60_00602D00(const char *s);
    ~RZS60_00602D00() { vt = &PTR_FUN_00a80810_00602D00; if (b) RZSTLFree_00602D00(b); }
 int _frm_t1516[1]; };
char __cdecl MakeTempPathName60_00602D00(RZS60_00602D00 *out, RZS60_00602D00 *dir);
int __cdecl SC4ReadBinaryRecord60_00602D00(unsigned *key, RZS60_00602D00 *path);
char __cdecl RZFileRemove60_00602D00(RZS60_00602D00 *path);
struct Cur60_00602D00 { virtual void a0_00602D00(); virtual void AddRef(); virtual void Release(); Cur60_00602D00(void *src); char pad[0x2c]; };
struct Res60_00602D00 { virtual void a0_00602D00(); virtual void a1_00602D00(); virtual void Release(); };
struct RM60_00602D00 {
    virtual void a0_00602D00(); virtual void a1_00602D00(); virtual void a2(); virtual void a3_00602D00(); virtual void a4_00602D00(); virtual void a5_00602D00(); virtual void a6_00602D00(); virtual void a7_00602D00();
    virtual void a8(); virtual void a9_00602D00(); virtual void a10_00602D00(); virtual void a11_00602D00(); virtual void a12_00602D00(); virtual void a13_00602D00(); virtual void a14_00602D00(); virtual void a15_00602D00();
    virtual void a16_00602D00(); virtual void a17_00602D00(); virtual void a18_00602D00(); virtual void a19_00602D00(); virtual void a20_00602D00(); virtual void a21_00602D00(); virtual void a22_00602D00(); virtual void a23_00602D00();
    virtual void a24_00602D00(); virtual void a25_00602D00(); virtual void a26_00602D00(); virtual void a27_00602D00(); virtual void a28_00602D00(); virtual void a29_00602D00(); virtual void a30_00602D00(); virtual void a31_00602D00();
    virtual char GetResource(unsigned *key, Res60_00602D00 **out);
};
extern RM60_00602D00 *DAT_00b43ca8_00602D00;
struct SLCursor60_00602D00 {
    void *vt; Cur60_00602D00 *cur; unsigned key[3]; char data[4]; char *db, *de;
    bool Load();
};
#pragma code_seg(".text$00602D00")
bool SLCursor60_00602D00::Load() // KEEP-WORSE rewritten from raw Ghidra
{
    if (!cur)
    {
        if (db != de)
        {
            Cur60_00602D00 *c = new Cur60_00602D00(data);
            cur = c;
            c->AddRef();
            return cur != 0;
        }
        RM60_00602D00 *rm = DAT_00b43ca8_00602D00;
        Res60_00602D00 *res = 0;
        if (!key[0])
            key[0] = 0xaa5c3144;
        if (rm->GetResource(key, &res))
        {
            RZS60_00602D00 dir(DAT_00aa6e58_00602D00);
            RZS60_00602D00 tmp;
            if (MakeTempPathName60_00602D00(&tmp, &dir))
            {
                if (SC4ReadBinaryRecord60_00602D00(key, &tmp) != -1)
                {
                    Cur60_00602D00 *c = new Cur60_00602D00(&tmp);
                    cur = c;
                    c->AddRef();
                }
                RZFileRemove60_00602D00(&tmp);
            }
        }
        if (res)
            res->Release();
    }
    return cur != 0;
}
#pragma code_seg()


