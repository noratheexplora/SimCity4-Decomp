struct G281_00518620 { char d[4]; void FUN_0064b660(G281_00518620* s); };
#pragma code_seg(".text$00518620")
G281_00518620* FUN_00518620(G281_00518620* first, G281_00518620* last, G281_00518620* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_0064b660(last);
    }
    return res;
}
#pragma code_seg()
