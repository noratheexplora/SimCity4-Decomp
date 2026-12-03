struct G281_005F31D0 { char d[12]; short s; char p[2]; void FUN_005f2e30(G281_005F31D0* s); };
#pragma code_seg(".text$005F31D0")
G281_005F31D0* FUN_005F31D0(G281_005F31D0* first, G281_005F31D0* last, G281_005F31D0* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_005f2e30(last);
        res->s = last->s;
    }
    return res;
}
#pragma code_seg()
