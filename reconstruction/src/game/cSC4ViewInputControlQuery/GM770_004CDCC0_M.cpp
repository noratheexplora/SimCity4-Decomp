//@@block 004CDCC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct F2Str { char* b; char* e; char* cap; void append(F2Str*); };
struct F2Rz { void* vt; F2Str s; int x; F2Rz(); F2Rz(F2Str*, int, int); ~F2Rz(); };
struct F2Buf { int a; int key; char pad[0x28]; F2Buf(int, int, int, int, int); F2Buf(F2Rz*, int, int); ~F2Buf(); };
struct F2Inner { V16 V4 V1 V1 V1 virtual void Show(); V16 V16 V4 V4 V4 V1 virtual void Hide(); };
struct F2Win;
struct F2Ar { F2Win* p; void** PP(); };
struct F2Win {
    V1 V1 virtual void Release(); virtual void* Inner(); virtual void SetImage(int); V4 V1 V1 virtual F2Win* Root();
    V16 V4 V4 V1 virtual char GetChild(char*, unsigned, void**);
};
struct F2Lot { V4 V4 V1 V4 V4 V4 V1 virtual int Icon(); virtual F2Str* Name(); };
struct F2Mgr { V4 V4 V1 virtual F2Lot* Find(void*); };
struct F2View { V64 V4 V1 V1 V1 virtual F2Mgr* Mgr(); };
struct F2Res { V16 V16 V16 V4 V4 V4 V1 virtual void Path(F2Rz*); };
struct F2Occ { virtual char QI(unsigned, void**); V1 virtual void Release(); };
extern F2View* DAT_00b43cec;
extern F2Res* DAT_00b43c94;
extern "C" char FUN_009afcfe(F2Win*, char*, int, int);
#pragma code_seg(".text$004CDCC0")
char FUN_004cdcc0(F2Win* win, char* ids, char show, F2Occ* occ)
{
    F2Ar ref;
    char done = 0;
    ref.p = 0;
    if (show)
    {
        if (occ)
        {
            F2Occ* b = 0;
            if (occ->QI(0x87dda3a9, (void**)&b))
            {
                F2Lot* lot = DAT_00b43cec->Mgr()->Find(b);
                if (lot)
                {
                    int icon = lot->Icon();
                    if (icon)
                    {
                        F2Buf buf(0, 0x46a006b0, icon, 1, 0);
                        if (win->GetChild(ids, 0xc12cea13, ref.PP()))
                        {
                            ref.p->SetImage(buf.key);
                            done = 1;
                        }
                    }
                    else
                    {
                        F2Rz name(lot->Name(), 0, -1);
                        F2Rz path;
                        DAT_00b43c94->Path(&path);
                        path.s.append(&name.s);
                        F2Buf buf(&path, 8, 0);
                        F2Ar r2;
                        r2.p = 0;
                        if (win->GetChild(ids, 0xc12cea13, r2.PP()))
                        {
                            r2.p->SetImage(buf.key);
                            done = 1;
                        }
                        if (r2.p)
                            r2.p->Release();
                    }
                    if (done)
                    {
                        F2Win* root = win->Root();
                        if (root->GetChild(ids + 0x100, 0xc12cea13, ref.PP()))
                        {
                            ((F2Inner*)ref.p->Inner())->Hide();
                            if (win->GetChild(ids, 0xc12cea13, ref.PP()))
                                ((F2Inner*)ref.p->Inner())->Show();
                        }
                    }
                    done = 1;
                }
                b->Release();
                if (done)
                    goto out;
            }
        }
        FUN_009afcfe(win, ids, 0, 0);
        FUN_009afcfe(win, ids + 0x100, 0, 0);
        FUN_009afcfe(win, ids + 0x200, 0, 0);
out:
        if (ref.p)
            ref.p->Release();
    }
    return 1;
}
#pragma code_seg()


