struct K182_00662810 { unsigned a, b, c; unsigned Lt(const K182_00662810 *o); };
#pragma code_seg(".text$00662810")
unsigned K182_00662810::Lt(const K182_00662810 *o)
{
if (a != o->a) return a < o->a; if (b != o->b) return b < o->b; return c < o->c;
}
#pragma code_seg()
