void G108Del_0070FD90_0070FD90(void *p);
struct It { unsigned long *cur, *first, *last; unsigned long **node;
    void SetNode(unsigned long **n) { node = n; first = *n; last = first + 32; } };
inline void Dealloc_0070FD90(unsigned long *p) { if (p) G108Del_0070FD90_0070FD90(p); }
struct G108C_0070FD90_0070FD90 {
    int pad[4];
    It fin;
    void PopBack();
    void PopAux_0070FD90() { Dealloc_0070FD90(fin.first); fin.SetNode(fin.node - 1); fin.cur = fin.last - 1; }
};
#pragma code_seg(".text$0070FD90")
void G108C_0070FD90_0070FD90::PopBack()
{
    if (fin.cur != fin.first) --fin.cur;
    else PopAux_0070FD90();
}
#pragma code_seg()
