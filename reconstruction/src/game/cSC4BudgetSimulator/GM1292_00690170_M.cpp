//@@block 00690170
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct K6Bud {
    V4 V4 virtual bool Spend(__int64 amt);
    char pad[0x20]; __int64 funds; __int64 shown;
    void Reset();
    bool AddFunds(__int64 amt);
};
#pragma code_seg(".text$00690170")
bool K6Bud::AddFunds(__int64 amt)
{
    if (amt > 0) {
        if (funds >= 0 && 0x7fffffffffffffffi64 - funds <= amt) funds = 0x7fffffffffffffffi64;
        else funds += amt;
        shown = funds;
        Reset();
    } else if (amt < 0) {
        return Spend(-amt);
    }
    return true;
}
#pragma code_seg()










