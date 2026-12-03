extern const float DAT_00a81054;
struct G128T_0074C610 { char pad[0x50]; float maxx, maxz; bool In(float x, float z); };
#pragma code_seg(".text$0074C610")
bool G128T_0074C610::In(float x, float z)
{
    return x >= DAT_00a81054 && x <= maxx && z >= DAT_00a81054 && z <= maxz;
}
#pragma code_seg()
