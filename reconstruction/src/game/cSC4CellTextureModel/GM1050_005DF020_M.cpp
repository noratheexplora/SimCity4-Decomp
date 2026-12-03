//@@block 005DF020
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Key { unsigned type, group, inst; };
struct Info { char pad[0x17]; unsigned char b17; char rest[4]; };
struct TexB { int Release(); };
struct TexMgr { V4 V1 V1 virtual void Find(Key *k, TexB **t); V1 virtual void GetInfo(TexB *t, Info *i); };
extern TexMgr *DAT_00b43cd4;
struct cSC4CellTextureModel {
    char pad[0x34]; int f34; char p38[0xc]; bool f44; char p45[3]; TexB *f48;
    bool LoadTextures(int a);
};
#pragma code_seg(".text$005DF020")
bool cSC4CellTextureModel::LoadTextures(int a)
{
    TexMgr *m = DAT_00b43cd4;
    TexB *tex = 0;
    bool ok = true;
    if (f34) {
        Key k;
        k.inst = f34 + a;
        k.type = 0x7ab50e44;
        k.group = 0x986135e;
        m->Find(&k, &tex);
        if (!tex) {
            Key k2;
            k2.inst = f34;
            k2.type = 0x7ab50e44;
            k2.group = 0x986135e;
            m->Find(&k2, &tex);
        }
        ok = tex != 0;
    }
    if (f48 != tex) {
        if (f48)
            f48->Release();
        f48 = tex;
    } else if (tex) {
        tex->Release();
    }
    if (f48) {
        Info info;
        m->GetInfo(f48, &info);
        f44 = info.b17 > 0;
    } else {
        f44 = false;
    }
    return ok;
}
#pragma code_seg()




