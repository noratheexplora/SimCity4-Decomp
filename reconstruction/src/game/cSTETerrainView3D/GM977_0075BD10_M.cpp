//@@block 0075BD10
struct DC { void FUN_007d3ef0(int,int); void FUN_007d4010(int); void FUN_007d28f0(int,int); void FUN_007d40b0(int,int); void FUN_007d4280(int,int,int); void FUN_007d41e0(int,int,int); };
struct Ext { void FUN_0075cab0(int,int); };
struct Terr { char p[0x6c]; char* verts; };
extern int DAT_00b4c6f4; extern char* DAT_00b4c758; extern char* DAT_00b4c8b4; extern int DAT_00b4c74c;
struct TV { char p0[0x20]; Terr* m20; char p1[0x98-0x24]; int m98; int m9c; char p2[0xb0-0xa0]; int mb0; int mb4;
    bool FUN_007521c0(Ext*); bool FUN_00752100(DC*); bool FUN_0075ba90(DC*, Ext*); bool FUN_0075bd10(DC*, Ext*); };
#pragma code_seg(".text$0075BD10")
bool TV::FUN_0075bd10(DC* dc, Ext* ext)
{
    if (ext) { DAT_00b4c8b4 = DAT_00b4c758; ext->FUN_0075cab0(DAT_00b4c6f4, 1); }
    char* v = m20->verts;
    int y;
    for (y = m98; y < m9c; y++) {
        int i = mb0 + DAT_00b4c74c * y;
        int e = mb4 + DAT_00b4c74c * y;
        for (; i < e; i++) {
            DAT_00b4c758[i * 32 + 0xe] = v[i * 36 + 0x13];
            DAT_00b4c758[i * 32 + 0xd] = v[i * 36 + 0x14];
            DAT_00b4c758[i * 32 + 0xc] = v[i * 36 + 0x15];
        }
    }
    dc->FUN_007d3ef0(0, 0);
    if (ext) FUN_007521c0(ext); else FUN_00752100(dc);
    for (y = m98; y < m9c; y++) {
        int i = mb0 + DAT_00b4c74c * y;
        int e = mb4 + DAT_00b4c74c * y;
        for (; i < e; i++) {
            DAT_00b4c758[i * 32 + 0xe] = v[i * 36 + 0x10];
            DAT_00b4c758[i * 32 + 0xd] = v[i * 36 + 0x11];
            DAT_00b4c758[i * 32 + 0xc] = v[i * 36 + 0x12];
        }
    }
    dc->FUN_007d4010(1);
    dc->FUN_007d28f0(4, 1);
    dc->FUN_007d3ef0(1, 0);
    dc->FUN_007d40b0(1, 0);
    dc->FUN_007d4280(1, 7, 0);
    dc->FUN_007d41e0(3, 3, 0);
    FUN_0075ba90(dc, ext);
    dc->FUN_007d4010(0);
    return true;
}
#pragma code_seg()


