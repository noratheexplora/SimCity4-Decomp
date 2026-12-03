//@@block 00668E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct Key { int a, b, c; };
struct IObj { V4 V1 V1 virtual int GetId(); V4 virtual bool GetKey(Key*); };
struct IL { V1 V1 virtual void Release(); V1 V1 V1 virtual IObj* Owner(); virtual void Notify(int, int); V1 virtual IObj* Owner9(); virtual void Notify10(int, int); };
struct Node { Node* next; Node* prev; IL* val; };
struct KMap { int hdr; int x[2]; int find(Key*); int erase(Key*); };
struct Outer { V4 V4 V4 V1 virtual void f13(); };
extern "C" void FUN_006678c0(int);
extern "C" void FUN_0090cf63(void*);
struct Self { char p0[0x10]; Node* m10; KMap m14; Node* m20; bool Remove(IObj* p, bool flag); };
#pragma code_seg(".text$00668E20")
bool Self::Remove(IObj* p, bool flag)
{
    Key k;
    k.a = 0;
    k.b = 0;
    k.c = 0;
    Key* a_367 = &k;
    if (p->GetKey(a_367))
    {
        if (m14.find(&k) == m14.hdr)
        {
            return false;
        }
        Key* a_368 = &k;
        m14.erase(a_368);
        int id = p->GetId();
        Node* head = m20;
        Node* found;
        Node* n = head->next;
        while (n != head)
        {
            if ((void*)n->val == (void*)p)
            {
                found = n;
            }
            else
            {
                IL* c_516 = n->val;
                if (c_516->Owner() == p)
                {
                    n->val->Notify(id, 1);
                }
            }
            n = n->next;
        }
        Node* nx = found->next;
        Node* pv = found->prev;
        pv->next = nx;
        nx->prev = pv;
        IL* c_324 = found->val;
        if (c_324)
        {
            c_324->Release();
        }
        FUN_0090cf63(found);
        Node* h2 = m10;
        for (Node* n2 = h2->next; n2 != h2; n2 = n2->next)
        {
            if (n2->val->Owner9() == p)
            {
                n2->val->Notify10(id, 1);
            }
        }
        if (flag)
        {
            ((Outer*)((char*)this - 0x1c))->f13();
            FUN_006678c0(0x2537f799);
        }
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()



