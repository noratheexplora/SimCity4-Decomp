struct G1748B0_79BA40_0079BA40 { virtual void b0_0079BA40(); };
struct G1748Cat_79BA40_0079BA40 { virtual bool Move(int a, int y, int c); };
struct G1748F_79BA40_0079BA40 : G1748B0_79BA40_0079BA40, G1748Cat_79BA40_0079BA40 {
    char pad[0xe8 - 8]; int cnt; int first; char p2[0xfc - 0xf0]; int w; int h;
    void Sel_0079BA40(int i);
    bool Move(int a, int y, int c);
};
#pragma code_seg(".text$0079BA40")
bool G1748F_79BA40_0079BA40::Move(int a, int y, int c)
{
    int i = (y - h / 2) / (w + h);
    if (i < 0)
    {
        Sel_0079BA40(-1);
        return true;
    }
    i += first;
    if (i >= cnt)
    {
        Sel_0079BA40(-1);
        return true;
    }
    Sel_0079BA40(i);
    return true;
}
#pragma code_seg()
