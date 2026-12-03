//@@block 0049BDD0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810[];
void __cdecl FUN_0090cf63(void*);
struct Str49 { char* b; char* e; char* c; void FUN_00407fa0(const char*, const char*, const void*); };
struct S49 {
  void* vptr; Str49 str; int flag;
};
struct El49 { V16 V4 V4 V4 virtual void Destroy(int); };
struct Vec49 {
  El49* b; El49* e; El49* c;
  void FUN_004522f0(S49*);
};
struct View49 { V16 V16 V16 V4 V4 V4 V1 virtual void GetPos(void*, int*, int*); };
struct Holder49 { V1 V1 V1 virtual View49* Get(); };
struct Par49 { V16 V16 V4 V1 virtual void Done(void*); };
int __cdecl FUN_005f9f10(void*, int, int, Vec49*, int, int);
#define ADDMENU(s) { S49 t; t.str.b = 0; t.str.e = 0; t.str.c = 0; t.str.FUN_00407fa0(s, s + sizeof(s) - 1, &y); t.vptr = PTR_FUN_00a80810; t.flag = 0; v.FUN_004522f0(&t); if (t.str.b) FUN_0090cf63(t.str.b); }
struct Ed49 {
  void* vptr; Par49* par; char pad[0x130]; Holder49* h;
  char FUN_004852a0(int, int);
  char FUN_00480770();
  char FUN_0049a8a0();
  void FUN_0049b070();
  void FUN_004839a0();
  void FUN_00483a20(int, int);
  char FUN_0047b700();
  char FUN_0047cb70(int);
  void Popup(int x, int y);
};
struct EdV49 { V64 V64 V16 V4 V4 virtual void Save2(int, int, int); V4 V1 V1 virtual void Refresh(); };
#pragma code_seg(".text$0049BDD0")
void Ed49::Popup(int x, int y)
{
    Vec49 v;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    ADDMENU("Save (Control-S)")
  ADDMENU("Save As... (Control-Shift-S)")
  ADDMENU("Save a Copy As... (Control-Alt-S)")
  ADDMENU("---")
  ADDMENU("Set Lot Name...")
  ADDMENU("Set Network Piece Id")
  ADDMENU("Set Lot Compatibilities...")
  ADDMENU("---")
  ADDMENU("Add New Flora... (F)")
  ADDMENU("Add New Prop... (P)")
  ADDMENU("---")
  ADDMENU("Go To 3D View (G)")
  ADDMENU("Refresh 3D View (R)")
  ADDMENU("---")
  ADDMENU("Help... (F1)")
  h->Get()->GetPos(this, &x, &y);
    int r = FUN_005f9f10(this, x, y, &v, 0, 0);
    par->Done(this);
    if (r == 0)
    {
        FUN_004852a0(1, 1);
    }
    else
    {
        if (r == 1)
        {
            ((EdV49*)this)->Save2(0, r, r);
        }
        else
        {
            if (r == 2)
            {
                ((EdV49*)this)->Save2(1, 1, 1);
            }
            else
            {
                if (r == 3)
                {
                }
                else
                {
                    if (r == 4)
                    {
                        FUN_00480770();
                    }
                    else
                    {
                        if (r == 5)
                        {
                            FUN_0049a8a0();
                        }
                        else
                        {
                            if (r == 6)
                            {
                                FUN_0049b070();
                            }
                            else
                            {
                                if (r == 7)
                                {
                                }
                                else
                                {
                                    if (r == 8)
                                    {
                                        FUN_004839a0();
                                    }
                                    else
                                    {
                                        if (r == 9)
                                        {
                                            FUN_00483a20(1, 1);
                                        }
                                        else
                                        {
                                            if (r == 10)
                                            {
                                            }
                                            else
                                            {
                                                if (r == 11)
                                                {
                                                    FUN_0047b700();
                                                }
                                                else
                                                {
                                                    if (r == 12)
                                                    {
                                                        ((EdV49*)this)->Refresh();
                                                    }
                                                    else
                                                    {
                                                        if (r == 13)
                                                        {
                                                        }
                                                        else
                                                        {
                                                            if (r == 14)
                                                            {
                                                                FUN_0047cb70(0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    El49* end = v.e;
    El49* it = v.b;
    for (; it != end; it = (El49*)((char*)it + 0x14))
    {
        it->Destroy(0);
    }
    if (v.b)
    {
        FUN_0090cf63(v.b);
    }
}
#pragma code_seg()



