//@@block 004B66C0
template <class T> struct Z_prmz { T v; Z_prmz() : v(0) {} Z_prmz(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } Z_prmz &operator=(T x) { v = x; return *this; } };
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct K4B_Inner { Z_prmz<char *> b; Z_prmz<char *> l; Z_prmz<char *> e; char Assign(char*, char*, void*); __forceinline void Init() { b = 0; l = 0; e = 0; } };
struct K4B_Val { int vt; K4B_Inner s; W_prmw<int> n; };
struct K4B_Node { int c; K4B_Node* parent; K4B_Node* left; K4B_Node* right; K4B_Val val; };
struct K4B_LNode { K4B_LNode* next; K4B_LNode* prev; K4B_Val val; };
struct K4B_List { K4B_LNode* head; };
void* __cdecl k4b_new(int);
struct K4B_Map { K4B_Node* head; void GetNames(K4B_List* out); };
#pragma code_seg(".text$004B66C0")
void K4B_Map::GetNames(K4B_List* out)
{
    K4B_Node* n = head->left;
    K4B_Val *d;
    while (n != head)
    {
        K4B_Node* cur = n;
        if (n->right)
        {
            n = n->right;
            while (n->left)
            {
                n = n->left;
            }
        }
        else
        {
            K4B_Node* p = n->parent;
            while (n == p->right)
            {
                n = p;
                p = p->parent;
            }
            if (n->right != p)
            {
                n = p;
            }
        }
        K4B_LNode* h = out->head;
        K4B_Val* sv = &cur->val;
        K4B_LNode* nn = (K4B_LNode*)k4b_new(0x1c);
        d = &nn->val;
        if (d != 0)
        {
            K4B_Inner* si = sv ? &sv->s : 0;
            d->s.Init();
            {
                char* sb = si->b;
                unsigned len = si->l - sb;
                unsigned np = 0xffffffff;
                unsigned* pl = len < np ? &len : &np;
                d->s.Assign(sb, sb + *pl, &out);
            }
            d->vt = 0xa80810;
            d->n = 0;
        }
        K4B_LNode* pv = h->prev;
        nn->next = h;
        nn->prev = pv;
        pv->next = nn;
        h->prev = nn;
    }
}
#pragma code_seg()







