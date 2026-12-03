//@@block 0049E4D0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Vec3_0049E4D0 { float x, y, z; };
struct IObj_0049E4D0 { virtual int QI_0049E4D0(int, int); virtual int AddRef(); virtual int Release(); V4 V1 V1 V1 virtual void GetBounds(Vec3_0049E4D0*, Vec3_0049E4D0*); };
struct IFilter_0049E4D0 { V1 V1 V1 virtual bool Accept(IObj_0049E4D0*); };
struct ILock_0049E4D0 { V1 virtual void Lock(); virtual void Unlock(); };
struct Guard_0049E4D0 { int _pad0;
    ILock_0049E4D0* p;
    __forceinline Guard_0049E4D0(ILock_0049E4D0* l) : p(l) { p->Lock(); }
    __forceinline ~Guard_0049E4D0() { p->Unlock(); } };
struct Node_0049E4D0 { Node_0049E4D0* next; Node_0049E4D0* prev; uint data; };
struct Cell_0049E4D0 { Node_0049E4D0* head; };
struct Row_0049E4D0 { Cell_0049E4D0** cells; int a, b; };
struct Grid_0049E4D0 {
    V4 V4 V4 V1 V1 V1 virtual void Locate_0049E4D0(float, float, int*, int*);
    int p04, p08; bool m0c; char p0d[7]; ILock_0049E4D0 m14; char p18[0x38 - 0x18]; Row_0049E4D0* m38;
    bool Find(IObj_0049E4D0** out, float x, float y, IFilter_0049E4D0* filter);
};
#pragma code_seg(".text$0049E4D0")
bool Grid_0049E4D0::Find(IObj_0049E4D0** out, float x, float y, IFilter_0049E4D0* filter)
{
    bool found = false;
    Guard_0049E4D0 g(&m14);
    if (m0c)
    {
        int row, col;
        int* a_19 = &row;
        Locate_0049E4D0(x, y, a_19, &col);
        Cell_0049E4D0* c = m38[row].cells[col];
        if (c)
        {
            Node_0049E4D0* head = c->head;
            for (Node_0049E4D0* n = head->next; n != head; n = n->next)
            {
                IObj_0049E4D0* o = (IObj_0049E4D0*)(n->data & ~1u);
                if (filter && !filter->Accept(o))
                {
                    continue;
                }
                Vec3_0049E4D0 lo, hi;
                o->GetBounds(&lo, &hi);
                if (x >= lo.x && x < hi.x && y >= lo.z && y < hi.z)
                {
                    *out = o;
                    o->AddRef();
                    found = true;
                    break;
                }
            }
        }
    }
    return found;
}
#pragma code_seg()


