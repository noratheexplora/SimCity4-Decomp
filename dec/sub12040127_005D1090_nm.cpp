//@@block 005D1090
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Holder { V1 V1 V1 virtual bool Accept(void*); };
struct MsgData { Holder* h; int id; };
struct Msg { V4 virtual uint GetType(); V4 V1 virtual MsgData* Data10(); V1 V1 V1 virtual uint Time(); virtual MsgData* Data15(); };
struct IFc { V16 V4 V4 V4 V1 virtual void Set(int); V1 virtual void Clear(int); virtual bool Has(int); };
struct Gl { V16 V4 V4 V4 virtual void Add(void*); virtual void Remove(void*); };
extern Gl* DAT_00b43dd0;
struct Self { void FUN_005cad60(); bool FUN_005cc820(int,int,int); void FUN_005ca960(); unsigned FUN_005ce110(uint); unsigned FUN_005d0680(); };
struct Occ {
    int vt; IFc ifc; char p8[0x3c - 8]; int *vbt; char p40[0xd4 - 0x40]; bool md4; bool md5; char pd6[0xfc - 0xd6];
    bool mfc; char pfd[0x104 - 0xfd]; int m104; int p108; int m10c; char p110[0x120 - 0x110]; uchar m120; char p121[0x13c - 0x121]; int m13c;
    bool DoMessage(Msg* m);
    __forceinline Self *GetSelf() { return (Self*)((char*)this - 4); }
};
#pragma code_seg(".text$005D1090")
bool Occ::DoMessage(Msg* m)
{
    switch (m->GetType()) {
    case 0x26d31ec1:
        if (md5) {
            Self *s = GetSelf();
            s->FUN_005cad60();
            if (md4)
                s->FUN_005cc820(m104, m10c, m120);
            s->FUN_005ca960();
            int old = m13c;
            if (old == 2) {
                m13c = 1;
                s->FUN_005ce110(0);
                m13c = old;
                md5 = 0;
                return true;
            }
            s->FUN_005ce110(0);
            md5 = 0;
            return true;
        }
        break;
    case 0x66956814:
        GetSelf()->FUN_005d0680();
        return true;
    case 0x6cdb65b: {
        MsgData *d = m->Data15();
        Self *self = GetSelf();
        if (d->h->Accept(self ? (void*)&ifc : 0)) {
            if (!ifc.Has(2)) {
                ifc.Set(2);
                DAT_00b43dd0->Add(self == 0 ? (void*)0 : (void*)((char*)&vbt + vbt[1]));
                return true;
            }
        } else {
            if (ifc.Has(2)) {
                ifc.Clear(2);
                DAT_00b43dd0->Remove(self == 0 ? (void*)0 : (void*)((char*)&vbt + vbt[1]));
                return true;
            }
        }
        break;
    }
    case 0xa6b79602: {
        MsgData *a = m->Data10();
        MsgData *b = m->Data15();
        if (a->id != b->id) {
            mfc = 1;
            return true;
        }
        break;
    }
    case 0x86ad10ee:
        GetSelf()->FUN_005ce110(m->Time() / 1000);
        break;
    }
    return true;
}
// submitted: wave23-c; model claude-opus-5-5
// fixes-bug: case 0xa6b79602: draft has break before m->s15()/id compare/m_fc=1 (dead code), so the original's second vcall and store are missing; best draft also uses volatile
// improves: 005D1090
