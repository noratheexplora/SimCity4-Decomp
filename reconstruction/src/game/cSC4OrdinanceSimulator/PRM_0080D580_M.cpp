//@@block 0080D580
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Ord_80d { V4 V1 V1 virtual unsigned F6(); V4 V4 V1 V1 virtual bool F17(); virtual bool F18(); V4 V1 virtual void F24(bool); virtual void F25(int); };
struct Msg_80d { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned); V4 V1 V1 virtual void F12(void*); V1 V1 V1 virtual void F16(unsigned); V4 virtual void F21(int); V4 V4 V1 V1 V1 virtual void F33(void*); Msg_80d* Ctor(); };
struct MS_80d { V4 virtual bool Post(Msg_80d*, int); };
struct OS_80d { V4 V4 V4 V1 virtual void F13(unsigned, bool); V4 V1 V1 virtual Ord_80d* F20(unsigned); bool SetOrdinanceAvailable(unsigned, bool); };
extern MS_80d* g_80d_b43ccc;
void* __cdecl New_80d(unsigned);
#pragma code_seg(".text$0080D580")
bool OS_80d::SetOrdinanceAvailable(unsigned id, bool avail)
{
    Ord_80d* o = F20(id);
    if (o)
    {
        if (o->F17() != avail)
        {
            if (!avail && o->F18())
            {
                F13(id, false);
            }
            o->F24(avail);
            MS_80d* ms = g_80d_b43ccc;
            void* p = New_80d(0x2c);
            Msg_80d* m = p ? ((Msg_80d*)p)->Ctor() : 0;
            m->AddRef();
            m->SetType(0xa2d1c5b9);
            m->F12(this);
            m->F33(this);
            m->F16(o->F6());
            m->F21(o->F17());
            ms->Post(m, 0);
            m->Release();
            if (avail && o->F18())
            {
                o->F25(0);
                F13(id, true);
            }
        }
        return true;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
