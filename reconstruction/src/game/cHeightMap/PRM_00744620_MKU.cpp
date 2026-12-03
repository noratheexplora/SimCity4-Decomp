//@@block 00744620
struct cCell_00744620 { float h; float rest[8]; };
struct cCellHolder_00744620 { char pad[0x18]; cCell_00744620* cells; };
__forceinline const float& FMax_00744620(const float& a, float b) { return (a < b) ? b : a; }
struct cHeightMap_00744620 {
    char pad[0x24];
    cCellHolder_00744620* m_24;
    unsigned m_28;
    unsigned m_2c;
    char pad2[8];
    int m_38;
    char pad3[0x30];
    cCell_00744620* m_6c;
    float GetMax(unsigned x, unsigned y);
};
#pragma code_seg(".text$00744620")
float cHeightMap_00744620::GetMax(unsigned x, unsigned y)
{
    if (x >= m_28)
    {
        return 0.0f;
    }
    if (y >= m_2c)
    {
        return 0.0f;
    }
    int w = m_38;
    int i = w * y + x;
    cCell_00744620* c_181 = m_24->cells;
    cCell_00744620* a = c_181;
    float z = 0.0f;
    float v = a[i].h;
    float r = m_6c[i].h + FMax_00744620(v, z);
    i += w;
    z = 0.0f;
    v = a[i].h;
    float t = m_6c[i].h + FMax_00744620(v, z);
    if (t > r)
    {
        r = t;
    }
    i++;
    v = a[i].h;
    t = m_6c[i].h + FMax_00744620(v, z);
    z = 0.0f;
    if (t > r)
    {
        r = t;
    }
    i -= w;
    v = a[i].h;
    z = 0.0f;
    t = m_6c[i].h + FMax_00744620(v, z);
    if (t > r)
    {
        r = t;
    }
    return r;
}
#pragma code_seg()
