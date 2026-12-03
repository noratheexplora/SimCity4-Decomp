struct G281_0075AFD0 { char d[4]; void FUN_0075ae00(G281_0075AFD0* s); };
#pragma code_seg(".text$0075AFD0")
G281_0075AFD0* FUN_0075AFD0(G281_0075AFD0* first, G281_0075AFD0* last, G281_0075AFD0* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_0075ae00(last);
    }
    return res;
}
#pragma code_seg()
