//@@block 0078F100
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
struct A7Item_0078F100 { V1 V1 virtual void Release(); };
struct A7View_0078F100 { V4 virtual void AddItem(A7Item_0078F100* it); A7View_0078F100* ctor(); };
struct A7Node_0078F100 { char color; char p1[3]; A7Node_0078F100* parent; A7Node_0078F100* left; A7Node_0078F100* right; int key; A7Item_0078F100* val; };
struct A7Map_0078F100 { A7Node_0078F100* hdr; int size; void erase(A7Node_0078F100* n); int _pad_prm[1]; };
void* __cdecl A7_new_0078F100(unsigned n);
void* __cdecl A7_alloc_0078F100(unsigned n);
void __cdecl A7_free_0078F100(void* p);
void __cdecl A7_CreateCatalogItemList_0078F100(A7Map_0078F100* m, A7View_0078F100* v, int a, int b, int c, int d);
__forceinline A7Node_0078F100* A7_next_0078F100(A7Node_0078F100* n)
{
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        A7Node_0078F100* y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    return n;
}
#pragma code_seg(".text$0078F100")
A7View_0078F100* __cdecl A7_CreateCatalogView_0078F100(int a, int b, int c, int d)
{
    void* mem = A7_new_0078F100(0x140);
    A7View_0078F100* v;
    if (mem)
    {
        v = ((A7View_0078F100*)mem)->ctor();
    }
    else
    {
        v = 0;
    }
    {
        A7Map_0078F100 m;
        m.hdr = 0;
        m.hdr = (A7Node_0078F100*)A7_alloc_0078F100(0x18);
        m.size = 0;
        m.hdr->color = 0;
        m.hdr->parent = 0;
        m.hdr->left = m.hdr;
        m.hdr->right = m.hdr;
        A7_CreateCatalogItemList_0078F100(&m, v, a, b, c, d);
        A7Node_0078F100* n = m.hdr->left;
        if (n != m.hdr)
        {
            do
            {
                v->AddItem(n->val);
                n->val->Release();
                n = A7_next_0078F100(n);
            }
            while (n != m.hdr);
        }
        if (m.size != 0)
        {
            A7Node_0078F100* n = m.hdr->parent;
            while (n != 0)
            {
                m.erase(n->right);
                A7Node_0078F100* l = n->left;
                A7_free_0078F100(n);
                n = l;
            }
            m.hdr->left = m.hdr;
            m.hdr->parent = 0;
            m.hdr->right = m.hdr;
            m.size = 0;
        }
        if (m.hdr)
        {
            A7_free_0078F100(m.hdr);
        }
    }
    return v;
}
#pragma code_seg()
