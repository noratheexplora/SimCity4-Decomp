//@@block 00624BF0
struct Pt62_00624BF0 { int x; int z; };
struct Seg62_00624BF0 { unsigned first; unsigned last; int c; };
struct Pr62_00624BF0 { void Erase(Pt62_00624BF0*); void Add(Pt62_00624BF0*, unsigned, int, float, int); };
struct T62_00624BF0 {
    char p0[0x54]; Seg62_00624BF0* m54; char p58[8]; Pt62_00624BF0* m60; char p64[0xc]; int m70; int m74; int m78;
    char p7c[0x1f0 - 0x7c]; Pr62_00624BF0* m1f0; char p1f4[0x35c - 0x1f4]; int m35c;
    void SetTerrainHilight(int a);
};
#pragma code_seg(".text$00624BF0")
void T62_00624BF0::SetTerrainHilight(int a)
{
    bool skip = true;
    if (m78 == m70 - 1 || m78 == 0)
        skip = false;
    for (int i = m78; i < m70; i++)
    {
        if (!skip)
        {
            for (unsigned j = m54[i].first; j <= m54[i].last; j++)
            {
                Pt62_00624BF0 p;
                p.x = m60[j].x;
                p.z = m60[j].z;
                m1f0->Erase(&p);
                float h = 15.5f;
                if (m35c != 2)
                    h = 0.0f;
                m1f0->Add(&p, 0x80ff0000, 0, h, 0);
            }
        }
        else
            skip = false;
    }
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
