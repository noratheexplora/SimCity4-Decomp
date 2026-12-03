//@@block 0061F5D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj_0061F5D0 { V16 V1 virtual void Notify(int, int); };
struct RbNode_0061F5D0 { int color; RbNode_0061F5D0* parent; RbNode_0061F5D0* left; RbNode_0061F5D0* right; Obj_0061F5D0* key; };
struct RbMap_0061F5D0 { RbNode_0061F5D0* hdr; };
__forceinline void RbInc_0061F5D0(RbNode_0061F5D0*& n)
{
  if (n->right != 0) {
    n = n->right;
    while (n->left != 0) n = n->left;
  } else {
    RbNode_0061F5D0* p = n->parent;
    while (n == p->right) { n = p; p = p->parent; }
    if (n->right != p) n = p;
  }
}
#pragma code_seg(".text$0061F5D0")
void FUN_0061f5d0_0061F5D0(RbMap_0061F5D0* ma, RbMap_0061F5D0* mb)
{
    RbNode_0061F5D0* a = ma->hdr;
    RbNode_0061F5D0* b = mb->hdr;
    RbNode_0061F5D0* i = a->left;
    RbNode_0061F5D0* j = b->left;
    while (!(i == a || j == b))
    {
        Obj_0061F5D0* ki = i->key;
        Obj_0061F5D0* kj = j->key;
        if (kj > ki)
        {
            ki->Notify(0, 0);
            RbInc_0061F5D0(i);
        }
        else
        {
            if (kj < ki)
            {
                kj->Notify(5, 0);
                RbNode_0061F5D0* t = j;
                RbInc_0061F5D0(t);
                j = t;
            }
            else
            {
                RbInc_0061F5D0(i);
                RbNode_0061F5D0* t = j;
                RbInc_0061F5D0(t);
                j = t;
            }
        }
    }
    while (i != a)
    {
        i->key->Notify(0, 0);
        RbInc_0061F5D0(i);
    }
    while (j != b)
    {
        j->key->Notify(5, 0);
        RbNode_0061F5D0* t = j;
        RbInc_0061F5D0(t);
        j = t;
    }
}
#pragma code_seg()




