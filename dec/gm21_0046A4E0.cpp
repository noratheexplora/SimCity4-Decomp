struct G21D { char pad[0x3c]; int st; void F00469e10(); bool End(int s); };
#pragma code_seg(".text$0046A4E0")
bool G21D::End(int s)
{
    bool r = true;
    if (s != st)
        return false;
    F00469e10();
    st = 8;
    return r;
}
#pragma code_seg()
