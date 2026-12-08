//@@block 004E6E00
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IU {
    V1
    virtual void AddRef();
    virtual void Release();
    virtual char GetSvc(int a, int b, IU** out);
    V1 V1
    virtual IU* Inner();
    V4
    virtual void SetGroup(int v);
    virtual void Post(IU* m);
    virtual char Create(int a, int b, IU** out, int c, int d, int e, int f);
    V1 V1
    virtual void SetType(int v);
    V4
    virtual void SetInst(int v);
    V4 V4 V1 V1 V1
    virtual void SetObj(IU* v);
};
struct Key3 { int a, b, c; };
struct Val { char v0; W_prmw<char> v1; int v4; W_prmw<int> v8; int a, b, c; IU* r; };
struct Node { Node* next; Node* prev; Val v; };
extern IU* DAT_00b21954;
IU* FUN_0090ddf1();
void* FUN_0090cf54(int n);
struct Layer {
    char pad[0x180];
    Node* list;
    char FUN_004e6e00(Key3* k);
};
#pragma code_seg(".text$004E6E00")
char Layer::FUN_004e6e00(Key3* k)
{
    Node *nn;
    {
        IU* a;
        {
            IU* msg;
            IU* ref;
            Node* head = list;
            Node* n = head->next;
            if (n != head)
            {
                do
                {
                    if (n->v.a == k->a && n->v.b == k->b && n->v.c == k->c)
                    {
                        goto found;
                    }
                    n = n->next;
                }
                while (n != head);
            }
            a = 0;
            {
                IU* fw = FUN_0090ddf1();
                if (a)
                {
                    IU* t = a;
                    a = 0;
                    t->Release();
                }
                if (!fw->GetSvc(0x3c1cf59e, 0xdc1cf595, &a))
                {
                    goto fail;
                }
            }
            msg = 0;
            if (!DAT_00b21954->Create(0x2a2c0384, 0x5b523ba4, &msg, 0, 0, 0, 0))
            {
                if (msg)
                {
                    msg->Release();
                }
                fail:
                found:
                return 0;
                if (a)
                {
                    a->Release();
                }
            }
            msg->Inner()->SetObj(a);
            msg->Inner()->SetGroup(k->a);
            msg->Inner()->SetType(k->b);
            msg->Inner()->SetInst(k->c);
            DAT_00b21954->Post(msg);
            ref = 0;
            if (a)
            {
                a->AddRef();
                ref = a;
            }
            {
                int k0 = k->a;
                int k1;
                k1 = k->b;
                int k2 = k->c;
                {
                    Node* hd = list;
                    nn = (Node*)FUN_0090cf54(0x24);
                    Val* v = &nn->v;
                    if (v)
                    {
                        v->v0 = 0;
                        v->v1 = 1;
                        v->v4 = 0;
                        v->v8 = 0;
                        v->b = k1;
                        v->a = k0;
                        v->c = k2;
                        v->r = ref;
                        if (ref)
                        {
                            ref->AddRef();
                        }
                    }
                    Node* c_99 = *(Node* *)&hd->prev;
                    nn->next = hd;
                    nn->prev = c_99;
                    hd->prev = nn;
                    hd->prev->next = nn;
                }
            }
            if (ref)
            {
                ref->Release();
            }
            IU* c_5 = *(IU* *)&msg;
            if (c_5)
            {
                c_5->Release();
            }
        }
        if (a)
        {
            a->Release();
        }
    }
    return 1;
}
#pragma code_seg()
// submitted: devol-tool; model none (volatile removed by script)
// improves: 004E6E00
// cleaner: volatile removed (automatic)
