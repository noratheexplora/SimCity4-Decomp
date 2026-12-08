//@@block 00603300
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Key { int a, b, c; };
struct Res { V1 V1 virtual void Release(); V1 V1 V1 virtual char* Data(); virtual int Size(); };
struct Mgr { V4 virtual char Get(Key*, uint, Res**, int, int); };
struct LM { V4 V1 V1 V1 virtual int Lang(); };
struct RStr { int vt; char* b; char* e; char* c; int x; void* FUN_00408480(void*); };
struct Cv { V4 V4 V1 virtual void s9(void*, void*); virtual void s10(char); virtual char s11(); };

struct S2 { char* b; char* e; char* c; int x; void FUN_0044d3a0(char*, char*); };
extern Mgr* DAT_00b43ca8;
extern Cv* DAT_00b43cdc;
inline Cv *GetCv() { return DAT_00b43cdc; }
extern uint DAT_00b43e54;
extern RStr DAT_00b43e40;
extern RStr DAT_00b43e2c;
extern char DAT_00aa6e70;
extern char DAT_00aa6e6c;
void FUN_00a7c000();
void FUN_00a7bfe0();
int FUN_009ef059(void (*)());
LM* FUN_00913d7a();
void FUN_009eeb70(char*, char*, int);
struct cSL {
    V16 V4 virtual void s20(int, RStr*); V1 V1 virtual int s23(RStr*, int, int);
    S2 s; Key k;
    char FUN_00603300(char flag, int locale);
};
#pragma code_seg(".text$00603300")
char cSL::FUN_00603300(char flag, int locale)
{
    Mgr* m = DAT_00b43ca8;
    char ok = 0;
    if (m) {
        Res* res = 0;
        Key key;
        int lang = FUN_00913d7a()->Lang();
        key.a = k.a;
        key.b = k.b + lang;
        key.c = k.c;
        if (res) { Res* t = res; res = 0; t->Release(); }
        ok = m->Get(&key, 0x89b7dc8, &res, 0, 0);
        if (!ok) {
            if (lang) {
                key.b = k.b;
                if (res) { Res* t = res; res = 0; t->Release(); }
                ok = m->Get(&key, 0x89b7dc8, &res, 0, 0);
            }
            if (!ok) goto rel;
        }
        {
            Res* r = res;
            int size = r->Size();
            char* d = r->Data();
            s.FUN_0044d3a0(d, d + size);
            if (flag) {
                Cv* cv = DAT_00b43cdc;
                if (cv) {
                    char old = DAT_00b43cdc->s11();
                    cv->s10((char)locale);
                    cv->s9(this, this);
                    cv->s10(old);
                }
            }
            ok = 1;
        }
rel:
        if (res) res->Release();
        if (ok) {
            if (!(DAT_00b43e54 & 1)) {
                DAT_00b43e54 |= 1;
                DAT_00b43e40.FUN_00408480(&DAT_00aa6e70);
                FUN_009ef059(FUN_00a7c000);
            }
            if (!(DAT_00b43e54 & 2)) {
                DAT_00b43e54 |= 2;
                DAT_00b43e2c.FUN_00408480(&DAT_00aa6e6c);
                FUN_009ef059(FUN_00a7bfe0);
            }
            int idx = s23(&DAT_00b43e40, 0, 1);
            if (idx == -1) goto done;
            do {
                s20(idx, &DAT_00b43e2c);
                idx = s23(&DAT_00b43e40, idx, 1);
            } while (idx != -1);
            return ok;
        }
    }
    {
        char* last = s.e;
        char* first = s.b;
        if (first != last) {
            int n = s.e - last + 1;
            if (n) FUN_009eeb70(first, last, n);
            s.e += first - last;
        }
    }
done:
    return ok;
}
#pragma code_seg()






// submitted: exp-f; model claude-opus-5-5
// improves: 00603300
