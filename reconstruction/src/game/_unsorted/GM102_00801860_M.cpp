struct G102D_00801860R_00801860 { virtual void v0(); virtual void Add(); virtual void Rel(); };
struct G102D_00801860R0_00801860 { virtual void Add(); virtual void v1(); virtual void v2(); };
struct G102D_00801860 {
    void SetOwner(G102D_00801860R_00801860* o);
};
#pragma code_seg(".text$00801860")
void G102D_00801860::SetOwner(G102D_00801860R_00801860* o) {
    G102D_00801860R_00801860*& cur = *(G102D_00801860R_00801860**)((char*)this - 0x28);
    if (cur != o) {
        if (cur) cur->Rel();
        if (o) o->Add();
    }
    cur = o;
}
#pragma code_seg()
