//@@block 0047C1A0
struct N47C_0047C1A0 { N47C_0047C1A0 *next; void *val; };
struct HT47C_0047C1A0 { int hf; N47C_0047C1A0 **bb; N47C_0047C1A0 **be; N47C_0047C1A0 **bc; unsigned bucket_count() const { return be - bb; } unsigned bkt(void *v) const { return ((unsigned)v >> 2) % bucket_count(); } };
struct It47C_0047C1A0 { N47C_0047C1A0 *cur; HT47C_0047C1A0 *ht; N47C_0047C1A0 *skip(); };
#pragma code_seg(".text$0047C1A0")
N47C_0047C1A0 *It47C_0047C1A0::skip()
{
    unsigned b = ht->bkt(cur->val);
    unsigned n = ht->bucket_count();
    N47C_0047C1A0 *i = 0;
    while (i == 0 && ++b < n)
        i = ht->bb[b];
    return i;
}
#pragma code_seg()
