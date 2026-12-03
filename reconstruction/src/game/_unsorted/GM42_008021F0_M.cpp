struct G42Ob { void D(); };
struct G42Sl { G42Ob *p; int r[4]; };
struct G42Rec { char pad[0x34]; };
void __cdecl G42Destroy(G42Rec *first, G42Rec *last);
#pragma code_seg(".text$008021F0")
void __cdecl G42Destroy(G42Rec *first, G42Rec *last)
{
    if (first == last) return;
    char *end = (char*)first + 0x38;
    do {
        G42Sl *e = (G42Sl*)end;
        for (int i = 2; i != 0; i--) {
            --e;
            if (e->p) e->p->D();
        }
        first++;
        end += 0x34;
    } while (first != last);
}
#pragma code_seg()
