struct G112_R_007D0C70 { char b[0x7c]; void Dtor_007d0630(); };
G112_R_007D0C70 *__cdecl Move_007d0a00(G112_R_007D0C70 *last, G112_R_007D0C70 *end, G112_R_007D0C70 *first, G112_R_007D0C70 **out, int z);
struct G112_007D0C70 {
    int pad;
    G112_R_007D0C70 *end;
    G112_R_007D0C70 *Erase(G112_R_007D0C70 *first, G112_R_007D0C70 *last);
};
#pragma code_seg(".text$007D0C70")
G112_R_007D0C70 *G112_007D0C70::Erase(G112_R_007D0C70 *first, G112_R_007D0C70 *last)
{
    G112_R_007D0C70 *f = first;
    G112_R_007D0C70 *e0 = end;
    G112_R_007D0C70 *n = Move_007d0a00(last, e0, f, &first, 0);
    G112_R_007D0C70 *e = end;
    for (G112_R_007D0C70 *p = n; p != e; p++)
        p->Dtor_007d0630();
    end = n;
    return first;
}
#pragma code_seg()
