struct G15N { G15N *next; unsigned key; };
extern G15N **DAT_00b4854c; extern G15N **DAT_00b48550;
struct G15Z { bool Has(unsigned k); };
#pragma code_seg(".text$00697E30")
bool G15Z::Has(unsigned k) {
  G15N *n = DAT_00b4854c[k % (unsigned)(DAT_00b48550 - DAT_00b4854c)];
  for (; n && n->key != k; n = n->next) {}
  return n != 0;
}
#pragma code_seg()
