struct G21D { char pad[0x3c]; int st; void Clear(); bool End(int s); };
#pragma code_seg(".text$0046A4E0")
bool G21D::End(int s)
{
    bool r = true;
    if (s == st) { Clear(); st = 8; }
    else r = false;
    return r;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
