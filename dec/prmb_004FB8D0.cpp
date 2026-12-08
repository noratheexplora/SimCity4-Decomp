//@@block 004FB8D0
// rewrite of cSC4AutomataManager::DoMessage (004FB8D0)
// KEEP-WORSE: the earlier draft used uninitialised registers (unaff_EBX) for the message and the list erase
struct P_4FB8D0 {
    float x, y, z;
    P_4FB8D0(const float &a, const float &b, const float &c) { y = b; x = a; z = c; }
};
struct Props_4FB8D0;
struct Msg_4FB8D0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual Props_4FB8D0 *GetProps();
    virtual void v7();
    virtual void GetPos(P_4FB8D0 *);
};
struct Auto_4FB8D0 {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12();
    virtual void Kill(int);
};
struct MNode_4FB8D0 {
    int color;
    MNode_4FB8D0 *parent, *left, *right;
    Msg_4FB8D0 *key;
    Auto_4FB8D0 *val;
};
struct MIter_4FB8D0 { MNode_4FB8D0 *n; };
MNode_4FB8D0 *__cdecl FUN_0040daf0(MNode_4FB8D0 *, MNode_4FB8D0 **, MNode_4FB8D0 **, MNode_4FB8D0 **);
void __cdecl FUN_0090cf63(void *);
struct Tree_4FB8D0 {
    MNode_4FB8D0 *header;
    unsigned count;
    void Find(MIter_4FB8D0 *, Msg_4FB8D0 *const *);
    void erase(MIter_4FB8D0 it)
    {
        MNode_4FB8D0 *n = FUN_0040daf0(it.n, &header->parent, &header->left, &header->right);
        if (n)
            FUN_0090cf63(n);
        --count;
    }
};
struct LNode_4FB8D0 { LNode_4FB8D0 *next, *prev; };
struct LIter_4FB8D0 { LNode_4FB8D0 *n; LIter_4FB8D0(LNode_4FB8D0 *p) : n(p) {} LIter_4FB8D0() {} };
struct Key_4FB8D0 { P_4FB8D0 pos; bool flag; Key_4FB8D0(const float &a) : pos(a, a, a) {} };
struct Pred_4FB8D0 { const Key_4FB8D0 *k; const bool *b; Pred_4FB8D0(const Key_4FB8D0 &a, const bool &c) : k(&a), b(&c) {} };
bool __cdecl FUN_005fd3c0(Props_4FB8D0 *, unsigned int, bool *);
LIter_4FB8D0 __cdecl FUN_004fb2b0(LIter_4FB8D0, LIter_4FB8D0, Pred_4FB8D0);
extern float DAT_00b21af8;
struct Mgr_4FB8D0 {
    char pad[0xa7b];
    Tree_4FB8D0 map;
    char pad2[20];
    LNode_4FB8D0 *list;
    void DoMessage(Msg_4FB8D0 *msg);
};
#pragma code_seg(".text$004FB8D0")
void Mgr_4FB8D0::DoMessage(Msg_4FB8D0 *msg)
{
    LNode_4FB8D0 *pv;
    {
        MIter_4FB8D0 it;
        {
            MNode_4FB8D0 * c_59 = *(MNode_4FB8D0 * volatile*)&map.header;
            map.Find(&it, &msg);
            if (c_59 != it.n)
            {
                Auto_4FB8D0 *a;
                a = it.n->val;
                a->Kill(0);
                map.erase(it);
                a->Release();
                msg->Release();
            }
        }
    }
    bool b = false;
    bool b_s1;
    FUN_005fd3c0(msg->GetProps(), 0x8bfb1072, &b_s1);
    if (b_s1 > 0)
    {
        LIter_4FB8D0 r;
        Key_4FB8D0 k(DAT_00b21af8);
        msg->GetPos(&k.pos);
        {
            LIter_4FB8D0 a_98 = LIter_4FB8D0(list->next);
            r = FUN_004fb2b0(a_98, LIter_4FB8D0(list), Pred_4FB8D0(k, b_s1));
        }
        if (r.n != list)
        {
            LNode_4FB8D0 *nx = r.n->next;
            pv = r.n->prev;
            pv->next = nx;
            nx->prev = pv;
            FUN_0090cf63(r.n);
        }
        k.flag = b_s1;
    }
}
#pragma code_seg()
