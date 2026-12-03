struct G281_006B3BD0 { char d[16]; void FUN_005f4460(G281_006B3BD0* s); };
#pragma code_seg(".text$006B3BD0")
G281_006B3BD0* FUN_006B3BD0(G281_006B3BD0* first, G281_006B3BD0* last, G281_006B3BD0* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_005f4460(last);
    }
    return res;
}
#pragma code_seg()
