//@@block 00745490
struct Seg_745_00745490;
struct Strm_745_00745490 {
    virtual void a0_00745490(); virtual void a1_00745490(); virtual void a2(); virtual void a3_00745490();
    virtual void a4_00745490(); virtual void a5_00745490(); virtual void a6_00745490(); virtual void a7_00745490();
    virtual bool GetSint32(int *v); virtual bool GetUint32(unsigned int *v);
    virtual void a10_00745490(); virtual void a11_00745490(); virtual bool GetFloat32(float *v);
};
struct AutoLoad_745_00745490 {
    int a; int b; Strm_745_00745490 *strm; unsigned short version; short pad;
    AutoLoad_745_00745490(Seg_745_00745490 *seg, unsigned int type, unsigned int group, int ver);
    bool IsOpen();
    ~AutoLoad_745_00745490();
};
struct Terrain_745_00745490 {
    char pad[0x18]; int mode; char pad2[0x1c]; unsigned int w; unsigned int h;
    char pad3[0x1c]; unsigned int cells; char pad4[0x10]; float f70, f74, f78;
    bool LoadMiscTerrainData(Seg_745_00745490 *seg);
};
#pragma code_seg(".text$00745490")
bool Terrain_745_00745490::LoadMiscTerrainData(Seg_745_00745490 *seg)
{
    AutoLoad_745_00745490 s(seg, 0x8a91e7e3, 0xe98f9525, 3);
    if (s.IsOpen()) {
        s.strm->GetUint32(&w);
        s.strm->GetUint32(&h);
        s.strm->GetSint32(&mode);
        s.strm->GetFloat32(&f70);
        s.strm->GetFloat32(&f74);
        s.strm->GetFloat32(&f78);
        if (s.version < 2 && mode >= 1)
            mode = 0;
        cells = h * w;
        return true;
    }
    return false;
}
#pragma code_seg()



