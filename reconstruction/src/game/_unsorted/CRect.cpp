#include "CRect.h"

#pragma code_seg(".text$004312E0")
void CRect::NormalizeRect()
{
	int t;
	if (left > right)
	{
		t = left;
		left = right;
		right = t;
	}
	if (top > bottom)
	{
		t = top;
		top = bottom;
		bottom = t;
	}
}
