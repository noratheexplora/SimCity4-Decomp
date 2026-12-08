//@@block 00632830
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct BrSeg { unsigned b, e; int flag; };
struct BrPt { int x, y; };
struct BrGrid { V16 V16 V1 V1 virtual char Check(int x, int y); };
struct BrTbl { int b, e; char pad[0x114 - 8]; };
extern BrTbl DAT_00b452f8[];
struct BrVec { int b, e, c; void dtor(); };
struct BrInfo { int type, start, end, idx, m10, m14; char m18; char pad19[5]; BrVec v; };
struct BrInfoVec { BrInfo* b; BrInfo* e; void push(BrInfo*); };
struct BrNode { char pad[0x14]; int val; };
struct BrMap { BrNode* head; void find(BrNode** out, unsigned* key); };
struct BrEnt { int m0; unsigned m4; char pad8[0x16c - 8]; BrMap map; char pad170[0x178 - 0x170]; };
struct BrMgr { char pad[0x30]; BrEnt* ents; };
extern "C" char FUN_0062fdb0(int, int, int, int, int);
struct BrTool {
    V16 V16 V16 V4 V4 V4 V1 virtual char IsOk();
    char pad4[0x40];
    BrGrid* m44; int m48; char pad4c[8];
    BrSeg* m54; char pad58[8]; BrPt* m60; char pad64[0x10]; int m74;
    char pad78[0xd8 - 0x78]; BrInfoVec infos; char pade0[0x358 - 0xe0];
    BrMgr* m358; char pad35c[8]; int m364;
    char Verify(int i, int type);
    char Locate(int i, int* start, int* end, int* idx, int* out, int type);
    void Note(BrInfo* info);
    void Link(BrInfo* info, int* v);
    void Add(BrInfo* info);
    void IdentifyBridgeCells(int* count, int type);
};
#pragma code_seg(".text$00632830")
void BrTool::IdentifyBridgeCells(int* count, int type)
{
    if (!IsOk())
    {
        return;
    }
    int n = *count;
    if (n < 4 || n > m74)
    {
        return;
    }
    BrTbl* tb = &DAT_00b452f8[type];
    int i = 2;
    if (tb->b == tb->e)
    {
        return;
    }
    if (n > 2)
    {
        do
        {
            BrSeg* s = &m54[i];
            if (s->flag || s[-1].flag || s[-2].flag)
            {
                continue;
            }
            BrSeg* c_39 = m54;
            if (!FUN_0062fdb0(m364, m60[c_39[i].b].x, m60[m54[i].b].y, m60[m54[i].e].x, m60[c_39[i].e].y))
            {
                continue;
            }
            {
                BrSeg* t = &m54[i];
                unsigned k = t->b;
                char found = 0;
                if (k <= t->e)
                {
                    do
                    {
                        BrPt* pp = m60;
                        if (m44->Check(pp[k].x, pp[k].y))
                        {
                            found = 1;
                        }
                        k++;
                    }
                    while (k <= t->e);
                }
                if (!Verify(i, type) || !found)
                {
                    continue;
                }
            }
            {
                int start, end, idx, out;
                idx = -1;
                if (!Locate(i, &start, &end, &idx, &out, type))
                {
                    break;
                }
                if (idx < 0)
                {
                    break;
                }
                BrEnt* ent = &m358->ents[idx];
                int len = end - start;
                unsigned key = len + 1;
                if (len < 4)
                {
                    continue;
                }
                if (key < ent->m4)
                {
                    continue;
                }
                {
                    int j = start;
                    while (j <= end)
                    {
                        m54[j].flag = 1;
                        j++;
                    }
                }
                BrInfo info;
                info.v.b = 0;
                info.v.e = 0;
                info.v.c = 0;
                infos.push(&info);
                info.v.dtor();
                BrInfo* last = infos.e - 1;
                last->type = type;
                last->m14 = out;
                last->start = start;
                last->end = end;
                last->idx = idx;
                last->m18 = 0;
                Note(last);
                BrNode* it;
                BrMap* mp = &ent->map;
                unsigned k2 = key;
                mp->find(&it, &k2);
                if (it != mp->head)
                {
                    Link(last, &it->val);
                }
                else
                {
                    Add(last);
                }
            }
        }
        while (++i < *count);
    }
    *count = i;
}
#pragma code_seg()
// submitted: e1-a; model claude-opus-5-5
// fixes-bug: map find was passed an uninitialised key (must be len+1); best draft used volatile for the m48 load
// improves: 00632830
