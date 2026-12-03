//@@block 00473D40
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct M473 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned);
    V4 V1 V1 virtual void SetSender(void *); V1 V1 V1 virtual void SetA(int); V4 virtual void SetB(int);
    M473 *Ctor();
};
struct L1_473 { V1 V1 V1 virtual void Notify(void *, int, int); };
struct L2_473 { V1 V1 V1 virtual void Recv(M473 *); };
struct N473 { N473 *next, *prev; void *val; };
void *__cdecl MsgNew473(unsigned n);
struct C473 {
    char p0[0x3c]; N473 *l3c; N473 *l40;
    void Send(int a, int b);
};
#pragma code_seg(".text$00473D40")
void C473::Send(int a, int b)
{
    N473 *h1 = l3c;
    N473 *it = h1->next;
    while (it != h1)
    {
        N473 *cur = it;
        it = it->next;
        ((L1_473 *)cur->val)->Notify(this, a, b);
    }
    N473 *j = l40->next;
    while (it != h1)
    {
        N473 *cur = j;
        j = j->next;
        L2_473 *l = (L2_473 *)cur->val;
        void *m = MsgNew473(0x2c);
        M473 *msg = m ? ((M473 *)m)->Ctor() : 0;
        if (msg)
            msg->AddRef();
        msg->SetType(0x2bdfe414);
        msg->SetSender(this);
        msg->SetA(a);
        msg->SetB(b);
        l->Recv(msg);
        msg->Release();
    }
}
#pragma code_seg()







