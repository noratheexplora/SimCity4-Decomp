//@@block 006FD510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4  V1 V1 V1 V1
typedef unsigned int uint;
struct Node { Node *next; Node *prev; };
struct OList { Node *head; void FUN_006fcb40(); };
struct PH { V4 V1 V1 virtual void *props(); };
char __cdecl FUN_005fd480(void *, uint, void *);
void *__cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void *);
extern float DAT_00b0d440;
struct Sim {
    char a[0x194]; int m194; int m198; char b[0x2f4 - 0x19c]; uint m2f4;
    void FUN_006f8710(PH *, float *, char *, char, int);
    void FUN_006fd070(PH *, uint, int *, OList *);
    void FUN_006f9340(PH *, OList *, float *, float *, float *);
    void F(PH *ph, uint *cap, uint *units);
};
#pragma code_seg(".text$006FD510")
void Sim::F(PH *ph, uint *cap, uint *units)
{
    char flag;
    float base = DAT_00b0d440;
    Node *head = (Node *)FUN_0090cf54(0x3c);
    head->next = head;
    head->prev = head;
    {
        OList list;
        list.head = head;
        float m1 = 1.0f, m2 = 1.0f, m3 = 1.0f;
        uint val = 0;
        flag = FUN_005fd480(ph->props(), 0x8922041b, &val);
        uint tag, key;
        int *ptr;
        if (flag)
        {
            tag = 0xa92d8e40;
            ptr = &m198;
            key = 0x8922041b;
        }
        else
        {
            key = 0x69220415;
            tag = 0x292d8f9b;
            ptr = &m194;
        }
        FUN_006f8710(ph, &base, &flag, flag, 1);
        list.FUN_006fcb40();
        FUN_006fd070(ph, tag, ptr, &list);
        if (head->next != head)
        {
            FUN_006f9340(ph, &list, &m1, &m2, &m3);
        }
        FUN_005fd480(ph->props(), key, &val);
        uint c = (uint)((float)val * base * m2);
        *cap = c;
        uint n = m2f4;
        uint * c_87 = units;
        uint c_165 = n;
        *units = (c_165 + c - 1) / c_165;
        list.FUN_006fcb40();
    }
    FUN_0090cf63(head);
}
#pragma code_seg()
