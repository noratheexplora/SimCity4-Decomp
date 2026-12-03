struct E_00645180 { int a, b; };
#pragma code_seg(".text$00645180")
E_00645180 *__cdecl F_00645180(E_00645180 *first, E_00645180 *last, const E_00645180 *val)
{
	int n = (last - first) >> 2;
	for (; n > 0; --n) {
		if (first->a == val->a && first->b == val->b) return first;
		++first;
		if (first->a == val->a && first->b == val->b) return first;
		++first;
		if (first->a == val->a && first->b == val->b) return first;
		++first;
		if (first->a == val->a && first->b == val->b) return first;
		++first;
	}
	switch (last - first) {
	case 3:
		if (first->a == val->a && first->b == val->b) return first;
		++first;
	case 2:
		if (first->a == val->a && first->b == val->b) return first;
		++first;
	case 1:
		if (first->a == val->a && first->b == val->b) return first;
		++first;
	case 0:
	default:
		return last;
	}
}
