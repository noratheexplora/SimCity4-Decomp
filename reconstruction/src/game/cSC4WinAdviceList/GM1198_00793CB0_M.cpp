//@@block 00793CB0
extern "C" void* FUN_0090cf54(unsigned n);
struct cGZWin_793 { cGZWin_793(); virtual void w0(); char pad[0xd4]; };
struct I_793 { virtual void i0(); };
struct N_793 { N_793* next; N_793* prev; };
struct L_793 {
    N_793* head; int size;
    __forceinline static N_793* Buy() { N_793* n = (N_793*)FUN_0090cf54(0x78); n->next = n; n->prev = n; return n; }
    __forceinline L_793() : head(0) { head = Buy(); size = 0; }
};
struct W_793 : cGZWin_793, I_793 {
    int dc; L_793 lst;
    W_793();
    virtual void w0();
    virtual void i0();
};
#pragma code_seg(".text$00793CB0")
W_793::W_793() : dc(0)
{
}
#pragma code_seg()

