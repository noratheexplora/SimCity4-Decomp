struct V5D8800_005D8800 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct N5D8800_005D8800 { int c; N5D8800_005D8800 *parent, *left, *right; char pad[0x18]; V5D8800_005D8800 *val; };
struct It5D8800_005D8800 { N5D8800_005D8800 *n; It5D8800_005D8800() {} It5D8800_005D8800(const It5D8800_005D8800 &o) { n = o.n; } };
struct M5D8800_005D8800 { N5D8800_005D8800 *hdr; void E_0081db70(It5D8800_005D8800 it); };
struct T5D8800_005D8800 { char pad[0x2c]; M5D8800_005D8800 m; void Remove(V5D8800_005D8800 *p); };
#pragma code_seg(".text$005D8800")
void T5D8800_005D8800::Remove(V5D8800_005D8800 *p)
{
	N5D8800_005D8800 *h = m.hdr;
	N5D8800_005D8800 *n = h->left;
	while (n != h) {
		if (n->val == p) {
			It5D8800_005D8800 it;
			it.n = n;
			m.E_0081db70(it);
			p->v2();
			return;
		}
		if (n->right) {
			n = n->right;
			while (n->left) n = n->left;
		} else {
			N5D8800_005D8800 *q = n->parent;
			if (n == q->right) {
				do {
					n = q;
					q = q->parent;
				} while (n == q->right);
			}
			if (n->right != q) n = q;
		}
	}
}
#pragma code_seg()

