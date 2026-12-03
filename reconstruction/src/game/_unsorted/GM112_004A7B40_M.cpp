struct G112_Conn_004A7B40 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual int GetType();
    virtual void GetXY(int *x, int *z);
};
struct G112_Node_004A7B40 { G112_Node_004A7B40 *next; G112_Node_004A7B40 *prev; G112_Conn_004A7B40 *val; };
struct G112_004A7B40 {
    char pad[0x90];
    G112_Node_004A7B40 *list;
    G112_Conn_004A7B40 *FindConnection(int t, int x, int z);
};
#pragma code_seg(".text$004A7B40")
G112_Conn_004A7B40 *G112_004A7B40::FindConnection(int t, int x, int z)
{
    G112_Node_004A7B40 *n = list->next;
    if (n != list) {
        int want = t;
        do {
            G112_Conn_004A7B40 *c = n->val;
            int lz;
            c->GetXY(&t, &lz);
            if (c->GetType() == want && t == x && lz == z)
                return c;
            n = n->next;
        } while (n != list);
    }
    return 0;
}
#pragma code_seg()
