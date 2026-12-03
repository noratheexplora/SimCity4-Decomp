struct G102K_M_004EFE50 { unsigned id; };
struct G102K_004EFE50 {
    void Handle(G102K_M_004EFE50* m);
    bool DoMessage(G102K_M_004EFE50* m);
};
#pragma code_seg(".text$004EFE50")
bool G102K_004EFE50::DoMessage(G102K_M_004EFE50* m) {
    if (m->id >= 0x62ba7b42 && m->id <= 0x62ba7b43)
        ((G102K_004EFE50*)((char*)this - 4))->Handle(m);
    return true;
}
#pragma code_seg()
