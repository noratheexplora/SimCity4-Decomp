//@@block 0049E690
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Lk_E690 { V1 virtual void Lock(); virtual void Unlock(); };
struct Ob_E690 { V1 virtual void AddRef(); V4 V4 virtual void GetBounds(float* mn, float* mx); };
struct Flt_E690 { V1 V1 V1 virtual bool Test(Ob_E690* o); };
struct Node_E690 { Node_E690* next; Node_E690* prev; unsigned val; };
struct List_E690 { Node_E690* head; };
struct Row_E690 { List_E690** b; List_E690** e; List_E690** c; };
struct Grid_E690 {
    V4 V4 V4 V1 V1 V1 virtual void CellOf(float x, float y, int* cx, int* cy);
    int pad4[2];
    char active; char pad0d[7];
    Lk_E690 lock;
    int pad18[8];
    Row_E690* rows;
    bool FindAt(Ob_E690** out, int x, int y, Flt_E690* f);
};
#pragma code_seg(".text$0049E690")
bool Grid_E690::FindAt(Ob_E690** out, int x, int y, Flt_E690* f)
{
    bool res = false;
    lock.Lock();
    if (active)
    {
        float fx = (float)(x << 4);
        float fy = (float)(y << 4);
        float xmax = fx + 16.0f;
        float ymax = 16.0f + fy;
        float xmin = fx + 0.1f;
        float ymin = fy + 0.1f;
        xmax = xmax - 0.1f;
        ymax = ymax - 0.1f;
        CellOf(xmin, ymin, &x, &y);
        List_E690* l = rows[x].b[y];
        if (l)
        {
            Node_E690* h = l->head;
            for (Node_E690* n = h->next; n != h; n = n->next)
            {
                Ob_E690* o = (Ob_E690*)(n->val & ~1u);
                if (f && !f->Test(o))
                {
                    continue;
                }
                float mn[3], mx[3];
                o->GetBounds(mn, mx);
                float* c_13 = *(float* volatile*)&mn;
                if (c_13[0] >= xmax || xmin >= mx[0] || c_13[2] >= ymax || ymin >= mx[2])
                {
                    continue;
                }
                *out = o;
                o->AddRef();
                res = true;
                break;
            }
        }
    }
    lock.Unlock();
    return res;
}
#pragma code_seg()
