//@@block 005F34B0
struct Obj6 { char p[6]; unsigned short flags; };
struct CellV { Obj6** first; Obj6** last; Obj6** end; int pad; };
struct RowV { CellV* first; CellV* last; CellV* end; };
void* __cdecl op_new_90cf54(unsigned);
void* __cdecl memmove_9eeb70(void*, const void*, unsigned);
void __cdecl op_delete_90cf63(void*);
struct GridX { char p[0x10]; int n; RowV* rows; void Collect(Obj6** out, int* count); };
__forceinline const unsigned& umax_(const unsigned& a, const unsigned& b) { return a < b ? b : a; }

#pragma code_seg(".text$005F34B0")
void GridX::Collect(Obj6** out, int* count)
{
    Obj6** start = 0;
    Obj6** fin = 0;
    Obj6** eos = 0;
    int got = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            CellV& c = rows[i].first[j];
            Obj6** e = c.last;
            for (Obj6** it = c.first; it != e; ++it) {
                Obj6* o = *it;
                if (!(o->flags & 0x4000)) {
                    o->flags |= 0x4000;
                    if (fin != eos) {
                        if (fin) *fin = o;
                        ++fin;
                    } else {
                        unsigned bytes = (char*)fin - (char*)start;
                        unsigned sz = fin - start;
                        unsigned one = 1;
                        unsigned len = sz + umax_(sz, one);
                        Obj6** nb = len ? (Obj6**)op_new_90cf54(len * 4) : 0;
                        Obj6** nf;
                        if (fin == start) nf = nb;
                        else nf = (Obj6**)((char*)memmove_9eeb70(nb, start, bytes) + bytes);
                        *nf = o;
                        fin = nf + 1;
                        if (start) op_delete_90cf63(start);
                        start = nb;
                        eos = nb + len;
                    }
                    if (++got >= *count) goto done;
                }
            }
        }
    }
done:
    *count = fin - start;
    for (int k = 0; k < *count; k++) {
        Obj6* o = start[k];
        out[k] = o;
        o->flags &= ~0x4000;
    }
    if (start) op_delete_90cf63(start);
}
#pragma code_seg()

