// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4NetworkConstructionCrew_VT {        // vtable 00aa74ac, 8 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init(int, int, int, int, int, int);   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int StaticInit();   // +0x18
    virtual int StaticShutdown();   // +0x1c
};
// ---- end generated types ----
//@@block 00605BB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
struct I605 { V1 virtual void AddRef(); V16 V16 V16 V4 V4 V1 virtual void GetXY(int *x, int *z); };
struct N605 { N605 *next; N605 *prev; I605 *val; };
#pragma code_seg(".text$00605BB0")
char __stdcall GetNextOcc605(N605 **list, I605 **key, I605 **out, char *adj)
{
    N605 *head = *list;
    N605 *n = head->next;
    if (n != head)
    {
        I605 *k = *key;
        do
        {
            if ((n->val) == k)
            {
                n = n->next;
                if (n == head)
                {
                    *out = 0;
                    *adj = 0;
                }
                else
                {
                    *out = n->val;
                    int x1, z1, x2, z2;
                    (*key)->GetXY(&x1, &z1);
                    (*out)->GetXY(&x2, &z2);
                    int a_38 = z2 - z1;
                    *adj = abs(x2 - x1) + abs(a_38) == 1;
                }
                if (*out)
                {
                    (*out)->AddRef();
                }
                return *out != 0;
            }
            n = n->next;
        }
        while (n != head);
    }
    return 0;
}
#pragma code_seg()





