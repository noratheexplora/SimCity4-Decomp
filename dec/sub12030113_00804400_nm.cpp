struct BBox { float mn[3]; float mx[3]; };
struct BRef { short idx; short pad[3]; };
struct BPart { int pad[6]; BRef *refs; };
struct BMesh { char pad[0x14]; BBox box; };
__forceinline float BMax(float a, float b) { return a > b ? a : b; }
__forceinline float BMin(float a, float b) { return a < b ? a : b; }
struct BModel {
    char p0[0x1c]; BMesh **meshes; char p20[0x2c]; unsigned short nLod; char p4e[0xa];
    unsigned short nParts; char p5a[0x16]; BPart *parts;
    void GetBounds(BBox *b);
};
#pragma code_seg(".text$00804400")
void BModel::GetBounds(BBox *b)
{
    b->mn[0] = 1.0f; b->mn[1] = 1.0f; b->mn[2] = 1.0f;
    b->mx[0] = 0.0f; b->mx[1] = 0.0f; b->mx[2] = 0.0f;
    for (int i = 0; i < nLod; i++) {
        for (int j = 0; j < nParts; j++) {
            BBox *s = &meshes[parts[j].refs[i].idx]->box;
            if (!(s->mn[0] > s->mx[0])) {
                if (!(b->mn[0] > b->mx[0])) {
                    b->mx[0] = BMax(b->mx[0], s->mx[0]);
                    b->mn[0] = BMin(b->mn[0], s->mn[0]);
                    b->mx[1] = BMax(b->mx[1], s->mx[1]);
                    b->mn[1] = BMin(b->mn[1], s->mn[1]);
                    b->mx[2] = BMax(b->mx[2], s->mx[2]);
                    b->mn[2] = BMin(b->mn[2], s->mn[2]);
                } else {
                    b->mx[0] = s->mx[0]; b->mx[1] = s->mx[1]; b->mx[2] = s->mx[2];
                    b->mn[0] = s->mn[0]; b->mn[1] = s->mn[1]; b->mn[2] = s->mn[2];
                }
            }
        }
    }
}
// submitted: wave11-c; model claude-opus-5-5
// improves: 00804400
// cleaner: real BModel/BMesh/BPart members instead of BB macro casts, plain float copies, non-static inline helpers
