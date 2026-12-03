struct G120It_00747C90 { float *node; };
struct G120Map_00747C90 { void *head; void find_00497520(G120It_00747C90 *out, const unsigned *k); };
extern char DAT_00b4bd58[];
struct G120_00747C90 {
    char pad[0xbc];
    int idx;
    long long M(unsigned key);
};
#pragma code_seg(".text$00747C90")
long long G120_00747C90::M(unsigned key)
{
    G120It_00747C90 it;
    ((G120Map_00747C90 *)DAT_00b4bd58)->find_00497520(&it, &key);
    if ((void *)it.node == ((G120Map_00747C90 *)DAT_00b4bd58)->head)
        return 0x20;
    return (long long)it.node[idx + 14];
}
#pragma code_seg()
