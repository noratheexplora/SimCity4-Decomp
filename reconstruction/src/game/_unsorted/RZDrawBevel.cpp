// Bevel drawing helpers of the framework's window code (names inferred): a colour offset helper,
// a four-line frame in two colours, a filled rectangle with a light/dark frame, and its wrapper.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef int int32_t;

struct cRZRect
{
	cRZRect() {}
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
};

class cIGZWinDraw
{
public:
	virtual void Unused00() = 0; virtual void Unused01() = 0; virtual void Unused02() = 0;
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void BeginDrawing() = 0; virtual void EndDrawing() = 0;   // slots 10, 11
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void SetColor(uint32_t color) = 0;   // slot 21
	virtual void Unused22() = 0; virtual void Unused23() = 0; virtual void Unused24() = 0;
	virtual void SetLineWidth(float width) = 0;   // slot 25
	virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void Unused28() = 0; virtual void Unused29() = 0; virtual void Unused30() = 0;
	virtual void Unused31() = 0; virtual void Unused32() = 0; virtual void Unused33() = 0;
	virtual void Unused34() = 0;
	virtual void FillRect(const cRZRect *rect) = 0;   // slot 35
};

uint32_t RZColorOffset(uint8_t a, uint8_t b, uint8_t c, int delta);   // 0x008D8760
void RZDrawBevelEdges(cIGZWinDraw *draw, const cRZRect *rect, uint32_t light, uint32_t dark);   // 0x008D9470
void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, uint32_t width);   // 0x008D9360
void RZDrawBevelFilled(cIGZWinDraw *draw, const cRZRect *rect, uint8_t r, uint8_t g, uint8_t b, bool raised, int width);   // 0x008D9870

#pragma code_seg(".text$008D9360")
void RZDrawRectangleOutline(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, uint32_t width)
{
	draw->BeginDrawing();
	draw->SetLineWidth((float)width);
	draw->SetColor(color);
	int w = width;
	draw->FillRect(&cRZRect(rect->left, rect->top, rect->right + w - 1, rect->top + w));
	draw->FillRect(&cRZRect(rect->left, rect->top + w, rect->left + w, rect->bottom - w + 1));
	draw->FillRect(&cRZRect(rect->right + w - 1, rect->top + w, rect->right + 1, rect->bottom - w + 1));
	draw->FillRect(&cRZRect(rect->left, rect->bottom - w + 1, rect->right + 1, rect->bottom + 1));
	draw->EndDrawing();
}

#pragma code_seg(".text$008D9470")
void RZDrawBevelEdges(cIGZWinDraw *draw, const cRZRect *rect, uint32_t light, uint32_t dark)
{
	draw->SetColor(light);
	draw->FillRect(&cRZRect(rect->left, rect->top, rect->right, rect->top + 1));
	draw->FillRect(&cRZRect(rect->left, rect->top, rect->left + 1, rect->bottom));
	draw->SetColor(dark);
	draw->FillRect(&cRZRect(rect->left + 1, rect->bottom - 1, rect->right, rect->bottom));
	draw->FillRect(&cRZRect(rect->right - 1, rect->top + 1, rect->right, rect->bottom));
}

#pragma code_seg(".text$008D9870")
void RZDrawBevelFilled(cIGZWinDraw *draw, const cRZRect *rect, uint8_t r, uint8_t g, uint8_t b, bool raised, int width)
{
	int delta = raised ? 0x38 : -0x38;
	draw->SetColor(0xff000000 | (r << 16) | (g << 8) | b);
	draw->FillRect(rect);
	RZDrawBevelEdges(draw, rect, RZColorOffset(r, g, b, delta), RZColorOffset(r, g, b, -delta));
}

#pragma code_seg(".text$008D9900")
void RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *rect, uint32_t color, bool raised, int width)
{
	RZDrawBevelFilled(draw, rect, color >> 16, color >> 8, color, raised, width);
}

#pragma code_seg()
