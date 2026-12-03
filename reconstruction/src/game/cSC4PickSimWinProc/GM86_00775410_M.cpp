struct R86_00775410 { char pad[0x2d]; unsigned char key; char pad2[2]; };
struct C86_00775410 { char pad[0x14]; int *out; char pad2[0x24]; int f3c; unsigned cnt; char pad3[0xc]; R86_00775410 *recs;
  void M(bool asc); void F_007751A0(int x); };
#pragma code_seg(".text$00775410")
void C86_00775410::M(bool asc)
{
    int n = 0;
    if (asc) {
        for (int k = 0; k < 12; k++) {
            for (unsigned i = 0; i < cnt; i++) {
                if (recs[i].key == k)
                    out[n++] = i;
            }
        }
    } else {
        for (int k = 11; k >= 0; k--) {
            for (int i = cnt - 1; i >= 0; i--) {
                if (recs[i].key == k)
                    out[n++] = i;
            }
        }
    }
    F_007751A0(f3c);
}
#pragma code_seg()
