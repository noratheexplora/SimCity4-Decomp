struct G102R_O_006F7300 { virtual void v0(); virtual void AddRef(); };
struct G102R_006F7300 {
    char pad[0x88]; G102R_O_006F7300* a; G102R_O_006F7300* b; G102R_O_006F7300* c;
    void GetHQGrids(G102R_O_006F7300** pa, G102R_O_006F7300** pb, G102R_O_006F7300** pc);
};
#pragma code_seg(".text$006F7300")
void G102R_006F7300::GetHQGrids(G102R_O_006F7300** pa, G102R_O_006F7300** pb, G102R_O_006F7300** pc) {
    *pa = a;
    *pb = b;
    *pc = c;
    (*pa)->AddRef();
    (*pb)->AddRef();
    (*pc)->AddRef();
}
#pragma code_seg()
