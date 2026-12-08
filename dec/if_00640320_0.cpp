//@@block 00640320
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
struct cRZString_ {
    void* vt;
    char* p;
    char rest[0xc];
    cRZString_(const char* s);
    ~cRZString_();
};
struct IKey_ { V4 V4 V1 V1 virtual bool Eq(const cRZString_& s, unsigned flags); };
struct Piece_ { unsigned id; char a; char b; float x; float y; };
struct PieceVec_ { char c[12]; void push_back(const Piece_& p); };
struct Val6_ { int v[6]; };
struct Map64_ { char c[0x14]; Val6_& at(const char& k); };
struct Preview_ { char c[0x14]; void Assign(const cRZString_& s); };
struct Rule_ {
    int id;
    PieceVec_ pieces;
    long stepX;
    int stepY;
    char pad18[0x28];
    int rx;
    int ry;
    bool hasRepl;
    char pad49[0x1b];
    Map64_ map64;
    unsigned conv;
    unsigned place;
    Preview_ preview;
    int hx;
    unsigned hy;
    char pad9c[0x18];
    int cost;
    char padb8[0x10];
    unsigned tile;
    unsigned path;
    char padd0[0x14];
    unsigned mask;
    unsigned char oneWay;
    bool autoPlace;
    char padea[2];
    int ec;
    int f0;
    int f4;
    int f8;
    void Copy(const void* other);
    void Transpose();
    bool Rotate(unsigned n);
    void Translate(int a, int b);
};
struct ListIt_ { void* n; ListIt_(void* x) : n(x) {} };
struct StrList_ {
    void* head;
    ListIt_ Insert(ListIt_ where, const cRZString_& v);
    __forceinline void push_back(const cRZString_& v) { Insert(ListIt_(head), v); }
};
struct MapIt_ { char* node; void* tbl; MapIt_(); int _pad_prm[8]; };
struct RuleMap_ { void* c; MapIt_ find(const unsigned& k); };
struct Ctx_ { unsigned pad0; RuleMap_ map; Rule_* rule; StrList_ cell; StrList_ cons; };
struct Chk_ {
    char pad0[0x14];
    void* p;
    char pad18[0x10];
    char key;
    char pad29[3];
    int v[6];
    Chk_(const cRZString_& s);
    bool Valid();
};
extern "C" float __cdecl RZAtofEnglishA_(const char* s);
extern "C" unsigned __stdcall RZConvertToUint32A_(const char* s);
extern "C" char* __cdecl strchr_(const char* s, int c);
extern "C" int __cdecl sscanf_(const char* s, const char* f, ...);
extern "C" int __cdecl atoi_(const char* s);
extern "C" void __cdecl delete_(void* p);
extern unsigned kFlagTable_[];
#pragma code_seg(".text$00640320")
void __cdecl FUN_00640320(IKey_* key, const cRZString_& val, Ctx_* ctx)
{
    static cRZString_ kPieceType("PieceType");
    static cRZString_ kPiece("Piece");
    static cRZString_ kResetPieces("ResetPieces");
    static cRZString_ kStepOffsets("StepOffsets");
    static cRZString_ kCellLayout("CellLayout");
    static cRZString_ kConsLayout("ConsLayout");
    static cRZString_ kCheckType("CheckType");
    static cRZString_ kCopyFrom("CopyFrom");
    static cRZString_ kTranspose("Transpose");
    static cRZString_ kRotate("Rotate");
    static cRZString_ kReplacement("ReplacementIntersection");
    static cRZString_ kConvertQueryID("ConvertQueryID");
    static cRZString_ kPlaceQueryID("PlaceQueryID");
    static cRZString_ kHandleOffset("HandleOffset");
    static cRZString_ kPreviewEffect("PreviewEffect");
    static cRZString_ kCosts("Costs");
    static cRZString_ kAutoTileBase("AutoTileBase");
    static cRZString_ kAutoPathBase("AutoPathBase");
    static cRZString_ kTranslate("Translate");
    static cRZString_ kAutoPlace("AutoPlace");
    static cRZString_ kOneWayDir("OneWayDir");
    {
        Rule_* rule = ctx->rule;
        int a, b;
        if (key->Eq(kPiece, 0))
        {
            char* s = val.p;
            int c;
            unsigned id;
            Piece_ piece;
            float x = RZAtofEnglishA_(s);
            int a_21 = ',';
            const char* c_14 = s;
            s = strchr_(c_14, a_21);
            if (s == 0)
            {
                return;
            }
            s++;
            float y = RZAtofEnglishA_(s);
            if (s == 0)
            {
                return;
            }
            const char* s_ip710 = strchr_(s, ',');
            const char* c_310 = s_ip710;
            if (0 == c_310)
            {
                return;
            }
            if (!(sscanf_(c_310, ", %i , %i , 0x%x", &a, &c, &id) == 3))
            {
                return;
            }
            piece.id = id;
            piece.a = (char)a;
            piece.b = (char)c;
            piece.y = y;
            piece.x = x;
            rule->pieces.push_back(piece);
            return;
        }
        if (key->Eq(kStepOffsets, 0))
        {
            char* c_3 = val.p;
            if (sscanf_(c_3, " %d , %d", &a, &b) != 2)
            {
                return;
            }
            rule->stepX = a;
            rule->stepY = b;
            return;
        }
        if (key->Eq(kCellLayout, 0))
        {
            (ctx->cell).push_back(val);
            return;
        }
        if (key->Eq(kConsLayout, 0))
        {
            return;
            ctx->cons.push_back(val);
        }
        if (key->Eq(kAutoTileBase, 0))
        {
            return;
            rule->tile = RZConvertToUint32A_(val.p);
        }
        if (key->Eq(kAutoPathBase, 0))
        {
            char* c_35 = val.p;
            rule->path = RZConvertToUint32A_(c_35);
            return;
        }
        if (key->Eq(kCheckType, 0))
        {
            Chk_ chk(val);
            if (chk.Valid())
            {
                char k;
                k = chk.key;
                Val6_& out = ctx->rule->map64.at(k);
                out.v[0] = chk.v[0];
                out.v[1] = chk.v[1];
                out.v[2] = chk.v[2];
                out.v[3] = chk.v[3];
                out.v[4] = chk.v[4];
                out.v[5] = chk.v[5];
                if ((char)chk.v[0] >= 0)
                {
                    ctx->rule->mask |= kFlagTable_[(char)chk.v[0]];
                }
                if ((char)(chk.v[0] >> 8) >= 0)
                {
                    ctx->rule->mask |= kFlagTable_[(char)(chk.v[0] >> 8)];
                }
            }
            if (0 != chk.p)
            {
                delete_(chk.p);
            }
            return;
        }
        if (!(!(key->Eq(kCopyFrom, 0))))
        {
            unsigned id = RZConvertToUint32A_(val.p);
            MapIt_ it = ctx->map.find(id);
            if (it.node == 0)
            {
                return;
            }
            int saved;
            saved = rule->id;
            rule->Copy(it.node + 8);
            rule->id = saved;
            rule->ec = saved;
            rule->f0 = saved;
            rule->f4 = saved;
            rule->f8 = saved;
            return;
        }
        if (key->Eq(kTranspose, 0))
        {
            rule->Transpose();
            return;
        }
        if (key->Eq(kRotate, 0))
        {
            return;
            unsigned a_14 = RZConvertToUint32A_(val.p);
            rule->Rotate(a_14);
        }
        if (key->Eq(kTranslate, 0))
        {
            sscanf_(val.p, " %d , %d", &a, &b);
            rule->Translate(a, b);
            return;
        }
        if (key->Eq(kReplacement, 0))
        {
            sscanf_(val.p, " %d , %d", &a, &b);
            rule->hasRepl = true;
            return;
            rule->rx = a;
            rule->ry = b;
        }
        if (key->Eq(kConvertQueryID, 0))
        {
            {
                char* c_51 = val.p;
                rule->conv = RZConvertToUint32A_(c_51);
            }
            return;
        }
        if (key->Eq(kPlaceQueryID, 0))
        {
            char* c_15 = val.p;
            char* c_156 = *(char* *)&val.p;
            rule->place = RZConvertToUint32A_(c_156);
            return;
        }
        if (key->Eq(kHandleOffset, 0))
        {
            char* c_94 = val.p;
            if (sscanf_(c_94, " %d , %d", &a, &b) != 2)
            {
                return;
            }
            rule->hx = a;
            rule->hy = b;
            return;
        }
        if (key->Eq(kPreviewEffect, 0))
        {
            rule->preview.Assign(val);
            return;
        }
        if (key->Eq(kCosts, 0))
        {
            sscanf_(val.p, " %d ", &rule->cost);
            return;
        }
        if (!(!(key->Eq(kAutoPlace, 0))))
        {
            rule->autoPlace = true;
            return;
        }
        if (key->Eq(kOneWayDir, 0))
        {
            char* c_85 = val.p;
            rule->oneWay = (char)atoi_(c_85);
        }
    }
}
#pragma code_seg()
