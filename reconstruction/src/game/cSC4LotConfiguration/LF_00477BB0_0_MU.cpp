//@@block 00477BB0
struct Ob11_00477BB0 { int f0; float x; int f8; float y; float f10; float f14; float f18; float f1c; char pad[0x14]; };
struct V11_00477BB0 { Ob11_00477BB0* b; Ob11_00477BB0* e; };
extern const float DAT_00a8cea8_00477BB0;
#pragma code_seg(".text$00477BB0")
char CorrectObjectPositions_00477BB0(V11_00477BB0* v, float* r)
{
	if (!v) return 0;
	float A = r[2] + 0.040000003f;
	float C = r[3] + 0.040000003f;
	float B = r[0] - 0.040000003f;
	float D = r[1] - 0.040000003f;
	char res = 0;
	Ob11_00477BB0* o = v->b;
	Ob11_00477BB0* e = v->e;
	for (; o != e; ++o) {
		bool m = false;
		float t;
		if (o->x < A) t = A;
		else if (o->x > B) t = B;
		else goto skipx;
		{
			float d = t - o->x;
			m = true;
			o->x = d + o->x;
			o->f18 = d + o->f18;
			o->f10 = d + o->f10;
		}
skipx:
		if (o->y < C) t = C;
		else if (o->y > D) t = D;
		else {
			if (!m) continue;
			goto set;
		}
		{
			float d = t - o->y;
			o->y = d + o->y;
			o->f1c = d + o->f1c;
			o->f14 = d + o->f14;
		}
set:
		res = 1;
	}
	return res;
}
#pragma code_seg()




