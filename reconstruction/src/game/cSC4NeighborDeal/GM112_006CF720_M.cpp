struct G112_Conn_006CF720 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4();
    virtual int GetType();
    virtual void d6(); virtual void d7(); virtual void d8();
    virtual int GetB();
    virtual void d10();
    virtual bool IsVisited();
};
struct G112_Node_006CF720 { G112_Node_006CF720 *next; G112_Node_006CF720 *prev; G112_Conn_006CF720 *val; };
struct G112_006CF720 {
    char pad[0x1c];
    G112_Node_006CF720 *list;
    G112_Conn_006CF720 *FindUnvisitedConnection(int t, int b);
};
#pragma code_seg(".text$006CF720")
G112_Conn_006CF720 *G112_006CF720::FindUnvisitedConnection(int t, int b)
{
    G112_Node_006CF720 *n = list->next;
    if (n != list) {
        do {
            G112_Conn_006CF720 *c = n->val;
            if (c->GetType() == t && !c->IsVisited() && c->GetB() == b)
                return c;
            n = n->next;
        } while (n != list);
    }
    return 0;
}
#pragma code_seg()
