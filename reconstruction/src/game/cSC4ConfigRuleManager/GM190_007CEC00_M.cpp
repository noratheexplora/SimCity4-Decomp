struct G190_S_007CEC00 { int a; char b; };
#pragma code_seg(".text$007CEC00")
G190_S_007CEC00* __cdecl G190_F_007CEC00(G190_S_007CEC00* f, G190_S_007CEC00* l, G190_S_007CEC00* d)
{
    for (; f != l; ++f, ++d) {
        if (d) { d->a = f->a; d->b = f->b; }
    }
    return d;
}
#pragma code_seg()
