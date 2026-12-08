struct Rec808_00808D70 { unsigned type : 8; unsigned rest : 24; short x, y; int pad; int lo : 12; int mid : 16; unsigned hi : 4; };
struct Ent808_00808D70 { unsigned id; unsigned off; };
struct Hdr808_00808D70 { int a, b; unsigned count; };
struct Out808_00808D70 { unsigned type; int x; int y; unsigned id; bool flag; char *data; short lo; unsigned hi; };
struct TS_00808D70_00808D70 {
    char *base; Hdr808_00808D70 *hdr; Ent808_00808D70 *tbl; unsigned cur;
    bool FUN_00808d70(Out808_00808D70 *o);
};
#pragma code_seg(".text$00808D70")
bool TS_00808D70_00808D70::FUN_00808d70(Out808_00808D70 *o)
{
    if (cur < hdr->count) {
        Rec808_00808D70 *r = (Rec808_00808D70 *)(base + tbl[cur].off);
        o->type = r->type; o->x = r->x; o->y = r->y; o->id = tbl[cur].id; o->flag = false;
        o->hi = r->hi; o->lo = r->lo; o->data = (char *)(r + 1);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude
