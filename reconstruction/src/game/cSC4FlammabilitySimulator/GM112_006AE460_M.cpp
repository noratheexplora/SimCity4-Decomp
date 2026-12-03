struct G112_Map_006AE460 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3();
    virtual void d4(); virtual void d5(); virtual void d6();
    virtual unsigned char Get(int x, int z);
};
struct G112_006AE460 {
    int pad[14];
    int w, h;
    int pad2[6];
    G112_Map_006AE460 *map;
    bool IsCellFlammable(int x, int z);
};
#pragma code_seg(".text$006AE460")
bool G112_006AE460::IsCellFlammable(int x, int z)
{
    if (x < 0 || z < 0 || x >= w || z >= h)
        return false;
    return map->Get(x, z) > 0;
}
#pragma code_seg()
