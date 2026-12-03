struct G281_006FBA70 { char d[4]; void FUN_006e5660(G281_006FBA70* s); };
#pragma code_seg(".text$006FBA70")
G281_006FBA70* FUN_006FBA70(G281_006FBA70* first, G281_006FBA70* last, G281_006FBA70* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_006e5660(last);
    }
    return res;
}
#pragma code_seg()
