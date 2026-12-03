struct G281_00752DE0 { char d[128]; void FUN_00752d10(G281_00752DE0* s); };
#pragma code_seg(".text$00752DE0")
G281_00752DE0* FUN_00752DE0(G281_00752DE0* first, G281_00752DE0* last, G281_00752DE0* res)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last; --res;
        res->FUN_00752d10(last);
    }
    return res;
}
#pragma code_seg()
