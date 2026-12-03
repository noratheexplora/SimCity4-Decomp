struct G281_00738880 { int v; void FUN_00737db0(G281_00738880* s); };
#pragma code_seg(".text$00738880")
G281_00738880* FUN_00738880(G281_00738880* first, G281_00738880* last, G281_00738880* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_00737db0(last);
    }
    return res;
}
#pragma code_seg()
