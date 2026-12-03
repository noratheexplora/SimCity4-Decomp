struct G116_N_00747AE0 { char pad[0x20]; float *arr; };
struct G116_T_00747AE0 {
    G116_N_00747AE0 *head;
    void Find00497520(G116_N_00747AE0 **out, int *key);
};
extern G116_T_00747AE0 DAT_00b4bd58;
struct G116_00747AE0 {
    char pad[0xbc];
    int idx;
    float BrushRadius(int key);
};
#pragma code_seg(".text$00747AE0")
float G116_00747AE0::BrushRadius(int key)
{
    G116_N_00747AE0 *it;
    DAT_00b4bd58.Find00497520(&it, &key);
    if (it == DAT_00b4bd58.head) return 32.0f;
    return it->arr[idx];
}
#pragma code_seg()
