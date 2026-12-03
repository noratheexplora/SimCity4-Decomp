//@@block 0050BBE0
struct N50B_0050BBE0 { N50B_0050BBE0 *next; unsigned char val; };
struct HT50B_0050BBE0 { int hf; N50B_0050BBE0 **bb; N50B_0050BBE0 **be; N50B_0050BBE0 **bc; unsigned bucket_count() const { return be - bb; } unsigned bkt(unsigned char v) const { return v % bucket_count(); } };
struct It50B_0050BBE0 { N50B_0050BBE0 *cur; HT50B_0050BBE0 *ht; N50B_0050BBE0 *skip(); };
#pragma code_seg(".text$0050BBE0")
N50B_0050BBE0 *It50B_0050BBE0::skip()
{
    unsigned b = ht->bkt(cur->val);
    unsigned n = ht->bucket_count();
    N50B_0050BBE0 *i = 0;
    while (i == 0 && ++b < n)
        i = ht->bb[b];
    return i;
}
#pragma code_seg()
