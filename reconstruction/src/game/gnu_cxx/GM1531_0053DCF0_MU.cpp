//@@block 0053DCF0
struct N53D_0053DCF0 { N53D_0053DCF0 *next; unsigned long val; };
struct HT53D_0053DCF0 { int hf; N53D_0053DCF0 **bb; N53D_0053DCF0 **be; N53D_0053DCF0 **bc; unsigned bucket_count() const { return be - bb; } unsigned bkt(unsigned long v) const { return v % bucket_count(); } };
struct It53D_0053DCF0 { N53D_0053DCF0 *cur; HT53D_0053DCF0 *ht; N53D_0053DCF0 *skip(); };
#pragma code_seg(".text$0053DCF0")
N53D_0053DCF0 *It53D_0053DCF0::skip()
{
    unsigned b = ht->bkt(cur->val);
    unsigned n = ht->bucket_count();
    N53D_0053DCF0 *i = 0;
    while (i == 0 && ++b < n)
        i = ht->bb[b];
    return i;
}
#pragma code_seg()
