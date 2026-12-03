//@@block 00605D30
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct F8Log { V4 V4 virtual void Report(void*); };
struct F8Path {
    V1 V1 V1 virtual int Mid(int, int); V4 V1 virtual int Find(int, int, int, void*, int*, int);
    V4 V4 V4 virtual void Point(int, void*); V4 V4 virtual void Mark(int, int, int, int); V4 V1 virtual int Lookup(int, int, int);
};
struct F8Piece {
    V16 V4 V1 V1 V1 virtual int Id(); V16 V4 V4 V1 virtual F8Path* Path();
};
struct F8PieceX : F8Piece, F8Log {};
struct F8Str { void** vt; char* b; char* e; char* cap; int x; };
extern void* DAT_00a80810;
extern char DAT_00b43e88;
extern "C" char* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_0090f574(F8Str*, const char*, int);
struct F8Crew {
    char pad0[0x28]; int m_28;
    int GetEdge(F8PieceX*, void*);
    int SearchForEdge(F8PieceX*, int, int);
    char GetPathMidpoint(F8PieceX* piece, void* p2, void* p3, void* out, int* mid, char flip);
};
#pragma code_seg(".text$00605D30")
char F8Crew::GetPathMidpoint(F8PieceX* piece, void* p2, void* p3, void* out, int* mid, char flip)
{
    if (!piece)
        return 0;
    F8Path* path = piece->Path();
    if (path && m_28 == 5)
        path->Mark(0xff, 1, 5, 1);
    int a = 0xff;
    int b = 0xff;
    if (p2)
        a = GetEdge(piece, p2);
    if (p3)
        b = GetEdge(piece, p3);
    char ok = 1;
    if (a == 0xff)
    {
        if (b == a)
            goto bad;
        a = SearchForEdge(piece, b, 1);
    }
    else if (b == 0xff)
        b = SearchForEdge(piece, a, 0);
    if (a == 0xff || b == 0xff)
    {
bad:
        ok = 0;
    }
    if (flip)
    {
        int t = a;
        a = b;
        b = t;
    }
    if (!path)
    {
        F8Str s;
        s.b = 0;
        s.e = 0;
        s.cap = 0;
        char* m = FUN_0090cf54(8);
        s.cap = m + 8;
        s.b = m;
        s.e = m;
        *m = 0;
        s.vt = &DAT_00a80810;
        s.x = 0;
        FUN_0090f574(&s, "Network piece with ID %08x has no path info!\n", piece->Id());
        ((F8Log*)piece)->Report(out);
        *mid = 0;
        s.vt = &DAT_00a80810;
        if (s.b)
        {
            FUN_0090cf63(s.b);
            return 0;
        }
    }
    else
    {
        int modes[2];
        modes[0] = 1;
        modes[1] = m_28;
        int r = 0;
        int i = 0;
        do
        {
            if (r)
                goto found;
            if (ok)
                *mid = path->Lookup(modes[i], a, b);
            else
                path->Find(modes[i], a, b, &DAT_00b43e88, mid, 0);
            r = path->Mid(*mid, 0);
            i++;
        } while (i < 2);
        if (r)
        {
found:
            path->Point(r, out);
            return 1;
        }
        ((F8Log*)piece)->Report(out);
        *mid = 0;
    }
    return 0;
}
#pragma code_seg()


