//@@block 007F3C10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void * __cdecl FUN_0090cf54(unsigned);
void __cdecl FUN_0090cf63(void *);
extern unsigned DAT_00abc054, DAT_00abc014, DAT_00abc044, DAT_00abc058;
struct RbNode { char color; RbNode *parent, *left, *right; };
struct RbRes { void *it; int ok; };
struct RbSet {
    RbNode *head;
    unsigned size;
    int alloc_;
    void FUN_0046f820(RbNode *);
    void *FUN_0041bfd0(RbRes *, const unsigned *);
    void *FUN_0049a050(RbRes *, const unsigned *);
    __forceinline RbSet()
    {
        head = 0;
        head = (RbNode *)FUN_0090cf54(0x14);
        size = 0;
        head->color = 0;
        head->parent = 0;
        head->left = head;
        head->right = head;
    }
    __forceinline ~RbSet()
    {
        if (size != 0)
        {
            FUN_0046f820(head->parent);
            head->left = head;
            head->parent = 0;
            head->right = head;
            size = 0;
        }
        if (head != 0)
        {
            FUN_0090cf63(head);
        }
    }
};
struct Menu { V1 V1 virtual void Release(); };
struct Msg712 { int f0, f4; unsigned f8; };
struct View3D712 {
    V16 V16 V16 V4 V4 V4 virtual void CloseMenu();
    char pad[0x200];
    unsigned f204;
    Menu *FUN_007f06b0(unsigned, RbSet *, RbSet *, int, int);
    void FUN_007eaeb0(unsigned, int, unsigned, Menu *, unsigned, void *);
    void DoTransportMenu(int arg, Msg712 *msg);
};
#pragma code_seg(".text$007F3C10")
void View3D712::DoTransportMenu(int arg, Msg712 *msg)
{
    unsigned id = msg->f8;
    RbSet a;
    RbSet b;
    RbRes res;
    int style;
    void *p;
    unsigned v = msg->f8;
    style = 0;
    p = 0;
    switch (v)
    {
        case 0x299237bf:
        a.FUN_0041bfd0(&res, &DAT_00abc054);
        style = 0x4002;
        p = (char *)this + 0x28c;
        break;
        case 0x31:
        style = 0x4005;
        p = (char *)this + 0x27c;
        break;
        case 0x29:
        a.FUN_0049a050(&res, &DAT_00abc014);
        style = 0x4001;
        p = (char *)this + 0x284;
        break;
        case 0xe99234b3:
        a.FUN_0041bfd0(&res, &DAT_00abc044);
        style = 0;
        p = (char *)this + 0x294;
        break;
        case 0xa99234a6:
        a.FUN_0049a050(&res, &DAT_00abc058);
        style = 0;
        p = (char *)this + 0x29c;
        break;
        case 0x6999bf56:
        p = (char *)this + 0x274;
        case 0x2b730c5b:
        style = 0x4000;
        break;
    }
    if (f204 == id)
    {
        CloseMenu();
    }
    else
    {
        Menu *m = FUN_007f06b0(0x7bddf1c, &a, &b, style, -1);
        FUN_007eaeb0(id, arg, id, m, 0x14215ed2, p);
        m->Release();
    }
}
#pragma code_seg()




