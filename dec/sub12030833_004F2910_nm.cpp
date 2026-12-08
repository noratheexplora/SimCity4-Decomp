//@@block 004F2910
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct PKey { uint t, g, i; };
struct PRec { uint id; uint f4; uint f8; char b; PRec() : id(0), f4(0), f8(0), b(1) {} };
struct PList { void FUN_004b2400(PRec*); };
struct PEntry { int a, b; PList list; char pad[0xb]; uint inst; char rest[0x18]; };
struct PVal { V4 virtual uint Count(); V64 V16 V16 V1 V1 virtual uint* Data(); };
struct PProp { V4 V1 virtual PVal* Value(); };
struct PEx { V4 V4 V1 virtual PProp* Get(uint); };
struct PRes { V1 V1 virtual void Release(); V4 virtual PEx* Exemplar(); };
struct PMgr { V1 V1 V1 virtual char Load(PKey*, uint, PRes**, int, int); };
extern PMgr* DAT_00b43ca8;
extern uint DAT_00b0987c[];
extern PEntry DAT_00b21a88[];
#pragma code_seg(".text$004F2910")
void ReadPlaylistInfoFromExemplar(int idx)
{
    if (idx < 0 || idx >= 2) return;
    PEntry* e = &DAT_00b21a88[idx];
    if (e) {
        uint id = DAT_00b0987c[idx];
        PKey key;
        PRes* res;
        key.i = e->inst;
        res = 0;
        key.t = 0x6534284a; key.g = 0xca25875d;
        PRec rec;
        if (!DAT_00b43ca8->Load(&key, 0xa52160f5, &res, 0, 0)) {
            if (res) res->Release();
            return;
        }
        PEx* ex = res->Exemplar();
        uint d = 0x8a5e7b50 - id;
        int left = 0x1e;
        do {
            PProp* prop = ex->Get(d + id);
            if (prop) {
                PVal* v = prop->Value();
                uint* arr = v->Data();
                uint n = v->Count();
                if (n >= 2) {
                    uint a0 = arr[0], a1 = arr[1];
                    rec.id = id;
                    rec.f8 = a0;
                    rec.f4 = a1;
                    if (n >= 3) rec.b = *(char*)(arr + 2);
                    e->list.FUN_004b2400(&rec);
                }
            }
            ++id;
        } while (--left);
        if (res) {
            PRes* t = res;
            res = 0;
            t->Release();
            if (res) res->Release();
        }
    }
}


// submitted: wave17-d; model claude-opus-5-5
// improves: 004F2910
