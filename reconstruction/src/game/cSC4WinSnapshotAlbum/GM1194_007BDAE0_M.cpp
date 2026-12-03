// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BDAE0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ImgDAE { V1 virtual void AddRef(); };
struct WinDAE { V16 V4 V1 V1 V1 virtual void Show(); char pad[0x13c]; char busy; };
struct XDAE { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual unsigned Id(); };
struct ListDAE { V1 V1 V1 virtual XDAE *Get(); V4 V4 virtual int Cur(); };
struct BufDAE { int a; ImgDAE *p; char pad[0x28]; void ctor_00602b70(unsigned, unsigned, unsigned, int, int); void dtor_00602be0(); };
struct AlbDAE {
    char p0[0x18]; ImgDAE *img; int p1c; WinDAE *win; ListDAE *list; char p28[0x78 - 0x28]; int file;
    char SetCurrentFile_007ba9d0(void *, int);
    char end_dialog_007b6510(void *, unsigned);
    char on_button_activated_007bcfc0(void *, int);
    char GoToAlbum_007bc820(int);
    char on_shutdown_007bad30(void *);
    char DoWinMsg(void *w, unsigned msg, int a4, int a5, int a6);
};
#pragma code_seg(".text$007BDAE0")
char AlbDAE::DoWinMsg(void *w, unsigned msg, int a4, int a5, int a6)
{
    switch (msg)
    {
        case 0x9127484a:
        if (win)
        {
            if (win->busy)
            {
                SetCurrentFile_007ba9d0(&file, 0);
            }
            if (!a5 && !img)
            {
                BufDAE buf;
                buf.ctor_00602b70(0x856ddbac, 0x46a006b0, 0x2558a4cc, 1, 0);
                img = buf.p;
                if (img)
                {
                    img->AddRef();
                }
                buf.dtor_00602be0();
            }
            win->Show();
        }
        return 1;
        case 5:
        switch (a4)
        {
            case 0xd:
            case 0x73:
            if (!(a5 & 4))
            {
                break;
            }
            case 0x1b:
            end_dialog_007b6510(w, 0x42b7c353);
            return 1;
        }
        break;
        case 3:
        if (a4 != 0x8710e0f)
        {
            if (a4 == 0x287259f6)
            {
                return on_button_activated_007bcfc0(w, a5);
            }
        }
        else
        {
            if (list && (unsigned)a5 == list->Get()->Id())
            {
                GoToAlbum_007bc820(list->Cur());
                return 1;
            }
        }
        break;
        case 0xa2bf8ad1:
        return on_shutdown_007bad30(w);
        case 0xa2bf8ad3:
        return 1;
        case 0xa2bf8ad2:
        if (w && a4)
        {
            int *r = (int *)a4;
            r[0] = 100;
            r[2] = 1000;
            r[1] = 100;
            r[3] = 1000;
            return 1;
        }
        break;
    }
    return 0;
}
#pragma code_seg()




