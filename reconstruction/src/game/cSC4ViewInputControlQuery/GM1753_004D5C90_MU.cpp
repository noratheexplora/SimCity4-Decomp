//@@block 004D5C90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int u32_004D5C90;
void* Alloc_4D5_004D5C90(u32_004D5C90); void Free_4D5_004D5C90(void*);
template <class T> struct W_prmw_004D5C90 { T v; W_prmw_004D5C90() {} W_prmw_004D5C90(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_004D5C90 &operator=(T x) { v = x; return *this; } };
struct Tag_4D5_004D5C90 { Tag_4D5_004D5C90() {} };
struct SStr_4D5_004D5C90 { char* b; char* e; char* c; bool empty() const { return b == e; } void appendC(const char*, const char*, const Tag_4D5_004D5C90&); void appendS(const char*, const char*, const Tag_4D5_004D5C90&); };
struct RZ_4D5_004D5C90 { u32_004D5C90 vt; SStr_4D5_004D5C90 s; u32_004D5C90 m10; };
struct Val_4D5_004D5C90 { u32_004D5C90 key; RZ_4D5_004D5C90 str; };
struct Node_4D5_004D5C90 { W_prmw_004D5C90<char> color; Node_4D5_004D5C90* parent; Node_4D5_004D5C90* left; Node_4D5_004D5C90* right; Val_4D5_004D5C90 val; };
struct Map_4D5_004D5C90 { Node_4D5_004D5C90* hdr; u32_004D5C90 size;
  __forceinline Map_4D5_004D5C90() { hdr = 0; hdr = (Node_4D5_004D5C90*)Alloc_4D5_004D5C90(0x28); size = 0; hdr->color = 0; hdr->parent = 0; hdr->left = hdr; hdr->right = hdr; }
  __forceinline ~Map_4D5_004D5C90() { if (size) { Erase(hdr->parent); hdr->left = hdr; hdr->parent = 0; hdr->right = hdr; size = 0; } if (hdr) Free_4D5_004D5C90(hdr); }
  void Erase(Node_4D5_004D5C90*); int _pad_prm[1]; };
__forceinline Node_4D5_004D5C90* Dec_4D5_004D5C90(Node_4D5_004D5C90* x) {
    if (x->color == 0 && x->parent->parent == x) x = x->right;
    else if (x->left != 0) { Node_4D5_004D5C90* y = x->left; while (y->right != 0) y = y->right; x = y; }
    else { Node_4D5_004D5C90* y = x->parent; while (x == y->left) { x = y; y = y->parent; } x = y; }
    return x;
}
__forceinline SStr_4D5_004D5C90* AsStd_4D5_004D5C90(RZ_4D5_004D5C90* r) { return r ? &r->s : 0; }
struct ILotMgr_4D5_004D5C90 { V4 V4 V4 V1 V1 virtual void* GetLot(void*); };
extern ILotMgr_4D5_004D5C90* g_b43d08_4D5_004D5C90;
struct IOcc_4D5_004D5C90 { V4 V1 V1 virtual void s6(); };
void GetLotHeadlines_4D5_004D5C90(void* lot, Map_4D5_004D5C90* m);
#pragma code_seg(".text$004D5C90")
void GetHeadlines_4D5_004D5C90(IOcc_4D5_004D5C90* occ, RZ_4D5_004D5C90* out)
{
    Map_4D5_004D5C90 m;
    occ->s6();
    void* lot = g_b43d08_4D5_004D5C90->GetLot(occ);
    if (lot != 0)
        GetLotHeadlines_4D5_004D5C90(lot, &m);
    u32_004D5C90 n = 0;
    for (Node_4D5_004D5C90* cur = m.hdr; cur != m.hdr->left; cur = Dec_4D5_004D5C90(cur))
    {
        if (3 <= n)
        {
            break;
        }
        Tag_4D5_004D5C90 t;
        if (!out->s.empty())
        {
            const char* a_2 = "\n" + 1;
            out->s.appendC("\n", a_2, t);
        }
        SStr_4D5_004D5C90* s = AsStd_4D5_004D5C90(&Dec_4D5_004D5C90(cur)->val.str);
        const char* a_200 = s->b;
        out->s.appendS(a_200, s->e, t);
        n++;
    }
}
#pragma code_seg()


