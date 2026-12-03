void __cdecl gm66_free_90cf63(void*);
struct G66B_00778BF0 {
    void* p;
    void Base_778ab0();
    void F();
};
#pragma code_seg(".text$00778BF0")
void G66B_00778BF0::F() {
    Base_778ab0();
    if (p) gm66_free_90cf63(p);
}
#pragma code_seg()
