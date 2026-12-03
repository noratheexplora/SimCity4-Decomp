struct G96V_00653B80 { unsigned char *b, *e, *c; };
struct G96P_00653B80 { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5(); virtual void *Get(); };
bool G96Fn_00653B80(void *p, unsigned id, G96V_00653B80 *v);
void G96Free_00653B80(void *p);
#pragma code_seg(".text$00653B80")
bool G96Is_00653B80(G96P_00653B80 *o)
{
    G96V_00653B80 v;
    v.b = 0; v.e = 0; v.c = 0;
    if (G96Fn_00653B80(o->Get(), 0xe90e25a1, &v)) {
        unsigned i = 0;
        unsigned n = v.e - v.b;
        while (i < n) {
            if (v.b[i] == 6) {
                if (v.b) G96Free_00653B80(v.b);
                return true;
            }
            i++;
        }
    }
    if (v.b) G96Free_00653B80(v.b);
    return false;
}
#pragma code_seg()
