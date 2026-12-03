#pragma once

// MFC-compatible rectangle (left/top/right/bottom, 16 bytes).
struct CRect
{
	int left;
	int top;
	int right;
	int bottom;

	void NormalizeRect();
};
