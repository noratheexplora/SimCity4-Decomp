//@@block 005385C0
extern "C" void* FUN_005e55e0(unsigned);
struct DyInst { char pad[0xc]; unsigned short c, e; DyInst* ctor(); };
struct HeliType { char pad[0x7c]; HeliType* ctor(HeliType* src); };
struct HeliData {
    HeliType* type; int m4; int m8; char padc[0x90 - 0xc];
    DyInst* a90; DyInst* a94; DyInst* a98; DyInst* a9c; DyInst* aa0; DyInst* aa4;
    DyInst* aa8; DyInst* aac; DyInst* ab0; DyInst* ab4;
    char padb8[0x1bc - 0xb8]; int m1bc;
    HeliData* ctor();
};
extern HeliType DAT_00b09b70[];
struct Heli {
    char pad[0x254]; HeliData* data;
    void LoadPlayerDriveParameters(HeliType*);
    void LoadDriveParameters(HeliType*);
    void InitInstance(int type);
};
#define NEWI(fld) m = FUN_005e55e0(0x94); if (m) t = ((DyInst*)m)->ctor(); else t = 0; d->fld = t;
#pragma code_seg(".text$005385C0")
void Heli::InitInstance(int type)
{
    if (!data)
    {
        void* m = FUN_005e55e0(0x1d0);
        HeliData* d;
        if (m) d = ((HeliData*)m)->ctor(); else d = 0;
        data = d;
        m = FUN_005e55e0(0x7c);
        HeliType* ty;
        if (m) ty = ((HeliType*)m)->ctor(&DAT_00b09b70[type]); else ty = 0;
        d->type = ty;
        LoadPlayerDriveParameters(data->type);
        LoadDriveParameters(data->type);
        d->m8 = 0;
        DyInst* t;
        NEWI(a94)
        NEWI(a90)
        NEWI(aa8)
        NEWI(aac)
        NEWI(ab0)
        NEWI(a98)
        NEWI(a9c)
        NEWI(ab4)
        NEWI(aa0)
        NEWI(aa4)
        d->a94->e = 0; d->a94->c = 5;
        d->aac->e = 0; d->aac->c = 0x21;
        d->ab0->e = 0; d->ab0->c = 0x21;
        d->a98->e = 0; d->a98->c = 0x21;
        d->aa4->e = 0; d->aa4->c = 0x21;
        d->a9c->e = 0; d->a9c->c = 0x21;
        d->aa0->e = 0; d->aa0->c = 0x21;
        d->ab4->e = 0; d->ab4->c = 0x21;
        d->a90->e = 0; d->a90->c = 0x21;
        d->m1bc = 0;
    }
}
#pragma code_seg()


