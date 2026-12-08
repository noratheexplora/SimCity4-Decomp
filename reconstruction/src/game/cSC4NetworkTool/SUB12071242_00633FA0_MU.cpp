//@@block 00633FA0
struct Pos_00633FA0 { int x, z; };
struct Rec_00633FA0 {
    int v; unsigned char b4; unsigned char b5; short s6;
    void GetCell(int x, int z, int* ox, int* oz);
};
struct RecVec_00633FA0 { Rec_00633FA0* b; Rec_00633FA0* e; };
struct Tool_00633FA0;
void __cdecl FreeMem_00633FA0(void*);
struct Query_00633FA0 {
    int a, b; void* buf; char pad[0x1c];
    Query_00633FA0(int x, int z, Tool_00633FA0* t, int dir, int f);
    ~Query_00633FA0() { if (buf) FreeMem_00633FA0(buf); }
};
struct Elem_00633FA0 { char Find(Query_00633FA0* q, RecVec_00633FA0** out); };
struct Entry_00633FA0 { char p0[0x24]; Elem_00633FA0** b; Elem_00633FA0** e; char p2c[0x114 - 0x2c]; };
extern Entry_00633FA0 g_b452c8_00633FA0[];
struct Tool_00633FA0 {
    char FUN_00633fa0(Pos_00633FA0* pos, int dir, int* outV, unsigned char* outLo, unsigned char* outHi);
};
#pragma code_seg(".text$00633FA0")
char Tool_00633FA0::FUN_00633fa0(Pos_00633FA0* pos, int dir, int* outV, unsigned char* outLo, unsigned char* outHi)
{
    Entry_00633FA0* en = &g_b452c8_00633FA0[dir];
    int n = en->e - en->b;
    for (int i = 0; i < n; i++)
    {
        Elem_00633FA0* e = en->b[i];
        if (!e)
            return 0;
        Query_00633FA0 q(pos->x, pos->z, this, dir, 1);
        RecVec_00633FA0* v;
        if (e->Find(&q, &v))
        {
            Rec_00633FA0* r = v->b;
            Rec_00633FA0* end = v->e;
            for (; r != end; r++)
            {
                int x, z;
                r->GetCell(pos->x, pos->z, &x, &z);
                if (pos->x == x && pos->z == z)
                {
                    *outV = r->v;
                    *outLo = r->b5 & 0x7f;
                    *outHi = r->b5 >> 7;
                    return 1;
                }
            }
        }
    }
    return 0;
}
#pragma code_seg()
// submitted: x4-a; model claude-opus-5-5
