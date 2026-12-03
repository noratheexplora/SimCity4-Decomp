bool __cdecl gm66_99be0a_0047A890();
struct G66E_0047A890 {
    char pad[0x1b8];
    char f;
    bool F(int a, int b, int c);
    void G();
};
#pragma code_seg(".text$0047A890")
bool G66E_0047A890::F(int a, int b, int c) {
    if (f) {
        f = 0;
        if (gm66_99be0a_0047A890()) G();
    }
    return true;
}
#pragma code_seg()
