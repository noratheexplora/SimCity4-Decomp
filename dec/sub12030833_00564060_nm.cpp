// NM 00564060 Ctl::Handle: orig 668 B, ours 668 B (best 652 B, 48 lines). AR {p; AR():p(0); ~AR(){if(p)p->Release();}} gives right size; remains: the a.p=0 store is scheduled after the vptr load + lea in cases 2/3 (2 moved stores, 4 lines)
//@@block 00564060
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned u32;
struct IWin { V1 V1 virtual void Release(); V4 V1 V1 virtual void Show(int x); };
#include "cRZAutoRefCount.h"
typedef cRZAutoRefCount<IWin> AR;
struct Win { V16 V16 V4 virtual char GetChild(u32 id, int iid, void **out); };
struct View { V16 V16 V16 V4 V4 V4 virtual void Set(int n, int x); };
struct Audio { V4 V1 V1 virtual void Play(int n); };
Audio *AEMS();
struct Ctl {
    char pad0[0x30]; View *x30; char pad1[0xa4 - 0x34]; Win *xa4;
    char IsValid();
    char Handle(int c);
};
#pragma code_seg(".text$00564060")
char Ctl::Handle(int c)
{
    switch (c)
    {
        case 0:
        if (IsValid())
        {
            x30->Set(0, 0);
            AEMS()->Play(1);
        }
        return 1;
        case 1:
        if (!(!(IsValid())))
        {
            x30->Set(1, 0);
            AEMS()->Play(2);
        }
        return 1;
        case 2:
        {
            Win *w = xa4;
            if (w)
            {
                AR a;
                if (w->GetChild(0x8bcb93fc, 0x8810, a.AsPPVoid()))
                {
                    a->Show(0);
                }
            }
            if (IsValid())
            {
                x30->Set(2, 0);
                AEMS()->Play(3);
                return 1;
            }
            goto done;
        }
        case 3:
        {
            Win *w = xa4;
            if (w)
            {
                AR a;
                if (w->GetChild(0x6bcb93f5, 0x8810, a.AsPPVoid()))
                {
                    a->Show(0);
                }
            }
            if (IsValid())
            {
                x30->Set(3, 0);
                AEMS()->Play(3);
            }
            done:
            return 1;
        }
        case 5:
        if (IsValid())
        {
            x30->Set(5, 0);
            AEMS()->Play(6);
        }
        return 1;
        case 6:
        if (IsValid())
        {
            x30->Set(6, 0);
        }
        return 1;
        case 7:
        if (IsValid())
        {
            x30->Set(7, 0);
            AEMS()->Play(4);
        }
        return 1;
        case 9:
        if (IsValid())
        {
            x30->Set(9, 0);
        }
        return 1;
        case 11:
        if (IsValid())
        {
            x30->Set(11, 0);
        }
        return 1;
        case 12:
        if (IsValid())
        {
            x30->Set(12, 0);
        }
        case 4:
        case 10:
        return 1;
        default:
        return 0;
    }
}
#pragma code_seg()
// submitted: wave17-c; model claude-opus-5-5
// fixes-bug: best draft's AR has no ctor: a.p is uninitialised when PP()/AsPPVoid releases it (original stores 0 first); now real cRZAutoRefCount<T> from the include
// improves: 00564060
