struct E { unsigned short id, v; };
struct Cell_00740690 { char pad[0x16]; E e[3]; char pad2[2]; };
struct R_00740690 { int x0, y0, x1, y1; };
struct G_00740690 {
    char pad[0x38]; int w; char pad2[0x6c - 0x3c]; Cell_00740690 *cells;
    void Norm(R_00740690 *r);
};
#pragma code_seg(".text$00740690")
void G_00740690::Norm(R_00740690 *r)
{
    for (int y = r->y0; y <= r->y1; y++) {
        int k = w * y + r->x0;
        for (int x = r->x0; x <= r->x1; x++, k++) {
            E *e = cells[k].e;
            unsigned sum = 0;
            int i;
            for (i = 0; i < 3; i++) {
                if (e[i].id == 0) break;
                sum += e[i].v;
            }
            if (sum > 250) {
                for (i = 0; i < 3; i++) {
                    if (e[i].id == 0) break;
                    e[i].v = (unsigned short)(e[i].v * 250 / sum);
                }
            }
        }
    }
}
#pragma code_seg()
