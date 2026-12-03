#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Msg702_00702F10 {
    V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned t);
    V4 V1 virtual void Set2c(int t); V4 virtual void Set40(int z); V4 virtual void Set54(int v);
    Msg702_00702F10(); // 0x9134D6
    static void *operator new(unsigned n); // 0x9133DA
    char pad[0x28];
};
struct Tgt702_00702F10 { V1 V1 V1 virtual bool Send(Msg702_00702F10 *m); };
struct Node702_00702F10 { int color; Node702_00702F10 *parent; Node702_00702F10 *left; Node702_00702F10 *right; Tgt702_00702F10 *key; bool on; };
struct Map702_00702F10 { Node702_00702F10 *head; int count; int cmp; int size() const { return count; } Node702_00702F10 *end() const { return head; } Node702_00702F10 *begin() const { return head->left; } };
struct Clk702_00702F10 { V16 V4 V4 V1 V1 virtual int Now(); };
__forceinline Node702_00702F10 *nx702_00702F10(Node702_00702F10 *n) {
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        Node702_00702F10 *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
struct It702_00702F10 {
    Node702_00702F10 *_M_node;
    void _M_increment() {
        if (_M_node->right != 0) {
            _M_node = _M_node->right;
            while (_M_node->left != 0) _M_node = _M_node->left;
        } else {
            Node702_00702F10 *y = _M_node->parent;
            while (_M_node == y->right) { _M_node = y; y = y->parent; }
            if (_M_node->right != y) _M_node = y;
        }
    }
    It702_00702F10 operator++(int) { It702_00702F10 tmp = *this; _M_increment(); return tmp; }
};
__forceinline void inc702_00702F10(Node702_00702F10 *&p) {
    Node702_00702F10 *n = p;
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        Node702_00702F10 *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    p = n;
}
struct Sim702_00702F10 {
    char pad0[0xb0]; int vals[(0xf0 - 0xb0) / 4]; Clk702_00702F10 clk; char padf4[0x114 - 0xf4];
    Map702_00702F10 maps[(0x1b0 - 0x114) / 12];
    Node702_00702F10 *its[8];
    void F(int k);
};
#pragma code_seg(".text$00702F10")
void Sim702_00702F10::F(int k)
{
    if (maps[k].size() != 0)
    {
        int t = clk.Now();
        Node702_00702F10 *e = maps[k].end();
        while (its[k] != e)
        {
            Node702_00702F10 *n = its[k];
            inc702_00702F10(its[k]);
            if (n->on)
            {
                bool r;
                do
                {
                    int v = vals[k];
                    Tgt702_00702F10 *d = n->key;
                    Msg702_00702F10 *msg = new Msg702_00702F10;
                    msg->AddRef();
                    msg->SetType(k + 0x66956810);
                    msg->Set2c(t);
                    msg->Set40(0);
                    msg->Set54(v);
                    r = d->Send(msg);
                    msg->Release();
                } while (!r);
            }
        }
        if (maps[k].size() != 0)
            its[k] = maps[k].begin();
    }
}
#pragma code_seg()
