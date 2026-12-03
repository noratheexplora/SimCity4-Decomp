void __cdecl gm66_free_90cf63(void*);
struct G66A_00427670 {
    void* p;
    void Base_473ec0();
    void F();
};
#pragma code_seg(".text$00427670")
void G66A_00427670::F() {
    Base_473ec0();
    if (p) gm66_free_90cf63(p);
}
#pragma code_seg()
