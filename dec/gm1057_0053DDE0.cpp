//@@block 0053DDE0
struct L_Node { L_Node* next; unsigned key; };
struct L_HT;
struct L_It { L_Node* cur; L_HT* ht; };
struct L_HT {
    int pad; L_Node** b; L_Node** e;
    __forceinline L_It find(unsigned k) {
        L_Node* n = b[k % (unsigned)(e - b)];
        while (n && n->key != k)
            n = n->next;
        L_It r; r.cur = n; r.ht = this; return r;
    }
};
struct L_Info { char pad[0x1c]; L_HT h; unsigned GetUniquePathKey(int a, unsigned char b, unsigned char c, int d); };
#pragma code_seg(".text$0053DDE0")
unsigned L_Info::GetUniquePathKey(int a, unsigned char b, unsigned char c, int d)
{
    unsigned key = ((a << 8 | (unsigned char)d) << 8 | b) << 8 | c;
    for (L_It it = h.find(key); it.cur != 0; it = h.find(key)) {
        if (d >= 0x1a)
            break;
        ++d;
        key = ((a << 8 | (unsigned char)d) << 8 | b) << 8 | c;
    }
    return key;
}
#pragma code_seg()



