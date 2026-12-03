struct E_006834D0 { int a, b, c; };
#pragma code_seg(".text$006834D0")
E_006834D0 *__cdecl FUN_006834d0(E_006834D0 *first, E_006834D0 *last, const E_006834D0 *val)
{
	int n = (last - first) >> 2;
	for (; n > 0; --n) {
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
	}
	switch (last - first) {
	case 3:
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
	case 2:
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
	case 1:
		if (first->a == val->a && first->b == val->b && first->c == val->c) return first;
		++first;
	case 0:
	default:
		return last;
	}
}
#pragma code_seg()
