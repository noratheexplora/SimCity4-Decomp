template <int N_00734680> struct Idx_00734680 {};
template <int N_00734680> struct Fill_00734680 : Fill_00734680<N_00734680 - 1> { virtual void f(Idx_00734680<N_00734680>) = 0; };
template <> struct Fill_00734680<0> {};
#define VS(T_00734680, N_00734680, R, ARGS) struct T_00734680 : Fill_00734680<N_00734680> { virtual R s ARGS = 0; };
#define FLD(t, o) (*(t *)((char *)this + (o)))
VS(V2, 2, void, ())
void FUN_0090cf63(void *);
struct N_00734680 { int c; N_00734680 *parent, *left, *right; };
struct TA_00734680 { N_00734680 *head; unsigned count; void Erase_0072ac20(N_00734680 *);
    void Clear() { if (count != 0) { Erase_0072ac20(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct TB_00734680 { N_00734680 *head; unsigned count; void Erase_0072abe0(N_00734680 *);
    void Clear() { if (count != 0) { Erase_0072abe0(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct TC_00734680 { N_00734680 *head; unsigned count; void Erase_00734600(N_00734680 *);
    void Clear() { if (count != 0) { Erase_00734600(head->parent); head->left = head; head->parent = 0; head->right = head; count = 0; } } };
struct M1_00734680 { void D_005650a0(); };
struct M2_00734680 { void D_004638b0(); };
struct W_00734680 { void Dtor(); };
#pragma code_seg(".text$00734680")
void W_00734680::Dtor()
{
    FLD(unsigned, 0) = 0xab3830;
    FLD(unsigned, 4) = 0xab37c0;
    FLD(unsigned, 8) = 0xab37ac;
    FLD(unsigned, 0xc) = 0xab3794;
    TA_00734680 *a = (TA_00734680 *)((char *)this + 0xf0);
    a->Clear();
    if (a->head) FUN_0090cf63(a->head);
    TB_00734680 *b = (TB_00734680 *)((char *)this + 0xe4);
    b->Clear();
    if (b->head) FUN_0090cf63(b->head);
    b = (TB_00734680 *)((char *)this + 0xd8);
    b->Clear();
    if (b->head) FUN_0090cf63(b->head);
    TC_00734680 *c = (TC_00734680 *)((char *)this + 0x78);
    c->Clear();
    if (c->head) FUN_0090cf63(c->head);
    char *q = (char *)this + 0x60;
    ((M1_00734680 *)(q + 4))->D_005650a0();
    ((M1_00734680 *)q)->D_005650a0();
    ((M2_00734680 *)((char *)this + 0x54))->D_004638b0();
    if (FLD(void *, 0x50)) ((V2 *)FLD(void *, 0x50))->s();
}
#pragma code_seg()

