//@@block 0079FEF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct Row { unsigned char* p; int a; int b; };
struct RowVec { Row* begin; };
struct Rect { int x0; int y0; int x1; int y1; };
struct Node { Node* next; Node* prev; void* val; };
struct Owner { Node* end; Node* list; };
struct Iter { Node* cur; Owner* owner; };
struct Occ { V4 V4 V4 V1 V1 virtual void GetRect(Rect*); V16 virtual int Kind(); };
struct G1 { V64 V16 V4 V4 V4 V1 virtual void A(); virtual void B(); };
struct G2 { V4 V4 V4 V1 V1 V1 virtual Iter* Begin(); };
extern G1* DAT_00b43cec;
extern G2* DAT_00b43d08;
void FUN_0090cf63(void*);
void FUN_005e5620(void*);
#pragma code_seg(".text$0079FEF0")
void FUN_0079fef0(RowVec* dst, RowVec* src, char base, unsigned mask)
{
    G1* g = DAT_00b43cec;
    g->A();
    g->B();
    Iter* it = DAT_00b43d08->Begin();
    while (it->owner != 0 && it->cur != it->owner->end)
    {
        {
            Node* n = it->cur;
            it->cur = n->next;
            Occ* s = (Occ*)n->val;
            if (((1 << s->Kind()) & mask) == 0)
            {
                continue;
            }
            Rect r;
            s->GetRect(&r);
            int rows = r.x1 - r.x0 + 1;
            int area = (r.y1 - r.y0 + 1) * rows;
            int sum = 0;
            if (r.x0 <= r.x1)
            {
                Row* row = src->begin + r.x0;
                do
                {
                    unsigned char* p = row->p + r.y0;
                    unsigned char* e = row->p + r.y1 + 1;
                    for (; p != e; ++p)
                    {
                        sum += *p;
                    }
                    ++row;
                }
                while (--rows);
            }
            int d;
            if (sum < 0)
            {
                d = (sum - area / 2) / area;
                if (d == 0)
                {
                    d = -1;
                }
            }
            else
            {
                d = (sum + area / 2) / area;
                if (d == 0)
                {
                    d = 1;
                }
            }
            for (int x = r.x0; x <= r.x1; ++x)
            {
                unsigned char* row = dst->begin[x].p;
                unsigned char* p = row + r.y0;
                memset(p, (unsigned char)((unsigned char)(base + d)), (row + r.y1 + 1) - p);
            }
        }
    }
    if (it->owner != 0)
    {
        Node* h = it->owner->list;
        Node* n = h->next;
        Node* c_669 = h;
        while (n != c_669)
        {
            Node* nx = n->next;
            if (it == n->val)
            {
                Node* pr = n->prev;
                pr->next = nx;
                nx->prev = pr;
                FUN_0090cf63(n);
            }
            n = nx;
        }
    }
    FUN_005e5620(it);
}
#pragma code_seg()




// submitted: draft5-c; model claude-opus-5-5
// fixes-bug: draft calls GetRect (slot 0x38) before the Kind()/mask test; the original only calls it when the mask bit is set
// improves: 0079FEF0
