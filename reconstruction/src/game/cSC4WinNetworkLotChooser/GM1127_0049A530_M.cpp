// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinNetworkLotChooser_VT {        // vtable 00a8f328, 152 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int ToChar();   // +0x18
    virtual int SetWindowManager(int);   // +0x1c
    virtual int ModuleName();   // +0x20
    virtual int SetKeyboard(int);   // +0x24
    virtual int GetMainWindow();   // +0x28
    virtual int Get3DPosZ();   // +0x2c
    virtual int SetParentWin(int);   // +0x30
    virtual int GetChildCount();   // +0x34
    virtual int ChildAdd(int);   // +0x38
    virtual int ChildRemove(int);   // +0x3c
    virtual int ChildDelete();   // +0x40
    virtual int ChildDeleteAbsolute(int);   // +0x44
    virtual int ChildDeleteAll();   // +0x48
    virtual int ChildExists(int);   // +0x4c
    virtual int ChildExists_20(int);   // +0x50
    virtual int IsWinInParentChain(int);   // +0x54
    virtual int IsWinInChildChain(int);   // +0x58
    virtual int PullToFront();   // +0x5c
    virtual int SendToBack();   // +0x60
    virtual int ChildToFront(int);   // +0x64
    virtual int ChildToFront_26(int);   // +0x68
    virtual int ChildToBack(int);   // +0x6c
    virtual int ChildStepFront(int);   // +0x70
    virtual int ChildStepBack(int);   // +0x74
    virtual int MoveRelativeTo(int, int);   // +0x78
    virtual int ChildMoveRelative(int, int, int);   // +0x7c
    virtual int EnumChildren(int, int, int);   // +0x80
    virtual int SortChildren(int, int, int);   // +0x84
    virtual int GetChildWindowFromID(int);   // +0x88
    virtual int GetChildWindowFromIDRecursive(int);   // +0x8c
    virtual int GetChildAs(int, int, int);   // +0x90
    virtual int GetChildAsRecursive(int, int, int);   // +0x94
    virtual int GetWindowFromPoint();   // +0x98
    virtual int GetChildWindowFromPoint(int, int);   // +0x9c
    virtual int GetChildWindowFromCursorPoint(int, int);   // +0xa0
    virtual int GetW();   // +0xa4
    virtual int GetH();   // +0xa8
    virtual int GetL();   // +0xac
    virtual int GetT();   // +0xb0
    virtual int GetR();   // +0xb4
    virtual int GetB();   // +0xb8
    virtual int GetArea(int);   // +0xbc
    virtual int GetArea_48();   // +0xc0
    virtual int GetAreaAbsolute(int);   // +0xc4
    virtual int GetAreaAbsolute_50();   // +0xc8
    virtual int SetW(int);   // +0xcc
    virtual int SetH(int);   // +0xd0
    virtual int SetSize(int, int);   // +0xd4
    virtual int SetArea(int);   // +0xd8
    virtual int SetArea_55(int, int, int, int);   // +0xdc
    virtual int GZWinMoveTo(int, int);   // +0xe0
    virtual int GZWinOffset(int, int);   // +0xe4
    virtual int FitRectToWindow(int, int);   // +0xe8
    virtual int ScreenToWindowCoordinates(int, int);   // +0xec
    virtual int WindowToScreenCoordinates(int, int);   // +0xf0
    virtual int WindowToWindowCoordinates(int, int, int);   // +0xf4
    virtual int IsPointInWindowScreenCoordinates(int, int);   // +0xf8
    virtual int GetID();   // +0xfc
    virtual int SetID(int);   // +0x100
    virtual int GetInstanceID();   // +0x104
    virtual int SetInstanceID(int);   // +0x108
    virtual int GetFlag(int);   // +0x10c
    virtual int SetFlag(int, int);   // +0x110
    virtual int ShowWindow();   // +0x114
    virtual int HideWindow();   // +0x118
    virtual int IsVisible();   // +0x11c
    virtual int IsEnabled();   // +0x120
    virtual int GetCaption();   // +0x124
    virtual int SetCaption(int);   // +0x128
    virtual int GetKeyboardAccelerator();   // +0x12c
    virtual int SetKeyboardAccelerator(int);   // +0x130
    virtual int AccelerateKeyboardMsg(int);   // +0x134
    virtual int GetKeyEquivalent();   // +0x138
    virtual int SetKeyEquivalent(int);   // +0x13c
    virtual int CheckKeyEquivalent(int, int);   // +0x140
    virtual int MakeKeyEquivalent(int, int);   // +0x144
    virtual int IsChildKeyEquivalent(int, int);   // +0x148
    virtual int ProcessCursorMessage(int);   // +0x14c
    virtual int UpdateCursor();   // +0x150
    virtual int SetCursor(int, int);   // +0x154
    virtual int SetNotificationTarget(int);   // +0x158
    virtual int GetAntialiasing();   // +0x15c
    virtual int GZPaint();   // +0x160
    virtual int Plot();   // +0x164
    virtual int CalcAbsoluteArea();   // +0x168
    virtual int InvalidateSelf();   // +0x16c
    virtual int InvalidateSelfAndParents();   // +0x170
    virtual int GetDrawContext();   // +0x174
    virtual int GetBufferToDrawTo();   // +0x178
    virtual int SetBufferToDrawTo();   // +0x17c
    virtual int SetBufferToDrawToRecursive();   // +0x180
    virtual int SetAreaToDrawTo();   // +0x184
    virtual int SetAreaToDrawToRecursive();   // +0x188
    virtual int GetAreaToDrawTo();   // +0x18c
    virtual int PrivateBuffer(int);   // +0x190
    virtual int GetPrivateBuffer();   // +0x194
    virtual int GetFillColor(int);   // +0x198
    virtual int SetFillColor();   // +0x19c
    virtual int GetFillColor_104(int, int, int);   // +0x1a0
    virtual int SetFillColor_105(int);   // +0x1a4
    virtual int SetFillColor_106(int);   // +0x1a8
    virtual int SetFillColor_107(int, int, int);   // +0x1ac
    virtual int MakeFillColor(int, int, int);   // +0x1b0
    virtual int SetFadeEffectPeriod(int, int);   // +0x1b4
    virtual int GetFadeEffectPeriod(int, int);   // +0x1b8
    virtual int SetShadeColor(int);   // +0x1bc
    virtual int GetShadeColor(int);   // +0x1c0
    virtual int GetParam(int, int);   // +0x1c4
    virtual int SetParam(int, int);   // +0x1c8
    virtual int EnumParams(int, int);   // +0x1cc
    virtual int AddMessageFilter(int);   // +0x1d0
    virtual int RemoveMessageFilter(int);   // +0x1d4
    virtual int SetSize_118(int);   // +0x1d8
    virtual int CenterWindowInRect(int);   // +0x1dc
    virtual int CenterWindowInRect_120(int);   // +0x1e0
    virtual int IsPointInWindowWindowCoordinates(int, int);   // +0x1e4
    virtual int IsPointInWindowParentCoordinates(int, int);   // +0x1e8
    virtual int PlotComposite();   // +0x1ec
    virtual int PlotPresent();   // +0x1f0
    virtual int SetFillColorRGB(int);   // +0x1f4
    virtual int GetFillColorRGB();   // +0x1f8
    virtual int ConvertPackedRGBToNative(int);   // +0x1fc
    virtual int ConvertNativeToPackedRGB(int);   // +0x200
    virtual int DebugInstanceTag(int);   // +0x204
    virtual int GZOnKeyDown(int, int);   // +0x208
    virtual int GZOnKeyUp(int, int);   // +0x20c
    virtual int GZOnSetFocus(int);   // +0x210
    virtual int DebugInstanceTag_133(int);   // +0x214
    virtual int GZOnMouseDownL(int, int, int);   // +0x218
    virtual int DoWriteRecord(int, int, int);   // +0x21c
    virtual int GZOnMouseUpL(int, int, int);   // +0x220
    virtual int DoWriteRecord_137(int, int, int);   // +0x224
    virtual int GZOnMouseMove(int, int, int);   // +0x228
    virtual int GZOnMouseWheel(int, int, int, int);   // +0x22c
    virtual int KeyToFileName(int, int);   // +0x230
    virtual int DebugInstanceTag_141(int);   // +0x234
    virtual int DebugInstanceTag_142(int);   // +0x238
    virtual int GZOnCommand(int, int);   // +0x23c
    virtual int SendMsg(int, int, int, int, int);   // +0x240
    virtual int SendMsg_145(int, int);   // +0x244
    virtual int PostMsg(int, int, int, int, int);   // +0x248
    virtual int PostMsg_147(int, int);   // +0x24c
    virtual int slot148(int);   // +0x250
    virtual int is_point_transparent(int, int);   // +0x254
    virtual int create_private_buffer(int, int);   // +0x258
    virtual int AsIGZWin();   // +0x25c
};
// ---- end generated types ----
//@@block 0049A530
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a80810[];
void* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
struct Str {
    void* vp; char* b; char* e; char* c; int rc;
    char* FUN_009d7e63();
    __forceinline void init() {
        b = 0; e = 0; c = 0;
        b = (char*)FUN_0090cf54(8);
        e = b;
        c = b + 8;
        *b = 0;
        vp = DAT_00a80810;
        rc = 0;
    }
    __forceinline void done() {
        vp = DAT_00a80810;
        if (b) FUN_0090cf63(b);
    }
};
void FUN_0090f574(Str*, const char*, ...);
struct Conf {
    V1 V1 virtual void Release();
    V1 virtual unsigned GetId();
    virtual void GetName(Str*);
    virtual unsigned GetType();
};
struct Node { char color; Node* parent; Node* left; Node* right; Conf* val; };
struct Set {
    Node* head; unsigned size; char cmp;
    void FUN_00499f50(Node*);
};
struct Prov { V4 V1 V1 virtual void GetAll(Set*); };
struct ListCtl {
    V64 V16 V16 V1 V1 virtual void Clear();
    V4 V4 V1 V1 V1 V1 V1 virtual void SetText(int, int, char*, int, int, int);
    V16 V1 V1 virtual void Sort(int, int, int, int);
};
struct Chooser {
    char pad[0x128];
    Prov* prov;
    ListCtl* list;
    char pad130[0x10];
    int a140; int a144;
    void FUN_0049a530();
};
__forceinline Node* NextNode(Node* p)
{
    if (p->right != 0) {
        p = p->right;
        while (p->left != 0) p = p->left;
    } else {
        Node* q = p->parent;
        while (p == q->right) { p = q; q = q->parent; }
        if (p->right != q) p = q;
    }
    return p;
}
#pragma code_seg(".text$0049A530")
void Chooser::FUN_0049a530()
{
    Chooser* self = this;
    list->Clear();
    if (prov == 0)
    {
        return;
    }
    Set s;
    s.head = 0;
    s.head = (Node*)FUN_0090cf54(0x14);
    s.size = 0;
    s.head->color = 0;
    s.head->parent = 0;
    s.head->left = s.head;
    s.head->right = s.head;
    prov->GetAll(&s);
    if (s.size != 0)
    {
        long row = 0;
        Node* end = s.head;
        Node* it = end->left;
        Node* c_193 = end;
        while (it != c_193)
        {
            Conf* c = it->val;
            Str s3;
            Str s1;
            Str s2;
            s1.init();
            s2.init();
            s3.init();
            FUN_0090f574(&s1, "0x%08x", c->GetId());
            int t = c->GetType();
            c->GetName(&s2);
            FUN_0090f574(&s3, "0x%08x - %s", t, s2.FUN_009d7e63());
            self->list->SetText(0, row, s1.b, s1.e - s1.b, 1, 0);
            int a_86 = s3.e - s3.b;
            self->list->SetText(1, row, s3.b, a_86, 1, 0);
            ++row;
            c->Release();
            s3.done();
            s2.done();
            s1.done();
            Node* c_114 = *(Node* volatile*)&it;
            it = NextNode(c_114);
        }
        ListCtl* c_136 = self->list;
        if (c_136)
        {
            c_136->Sort(self->a140, self->a144, 1, 0);
        }
    }
    if (s.size != 0)
    {
        Node* a_144 = s.head->parent;
        s.FUN_00499f50(a_144);
        s.head->left = s.head;
        s.head->parent = 0;
        s.head->right = s.head;
        s.size = 0;
    }
    if (s.head)
    {
        FUN_0090cf63(s.head);
    }
}
#pragma code_seg()




