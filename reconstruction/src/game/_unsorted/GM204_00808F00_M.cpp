struct G204R_00808F00 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5(); virtual void r6(); virtual void r7(); virtual void r8(); virtual void r9(); virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19(); virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23(); virtual void r24(); virtual void r25(); virtual void r26(); virtual bool V6c(void*, unsigned); };
struct G204H_00808F00 { char id[4]; unsigned size; unsigned a, b; };
void* G204_New_005E55E0(unsigned);
void G204_Del_005E5620(void*);
struct G204F_00808F00 { G204H_00808F00* data; char* cur; char* end; bool Parse_00808CE0(int); bool Open(G204R_00808F00* s); };
#pragma code_seg(".text$00808F00")
bool G204F_00808F00::Open(G204R_00808F00* s)
{
	G204H_00808F00 h;
	if (s && !data) {
		if (s->V6c(&h, 16) && h.id[0] == 'S' && h.id[1] == 'H' && h.id[2] == 'P' && h.id[3] == 'I') {
			data = (G204H_00808F00*)G204_New_005E55E0(h.size);
			if (data) {
				cur = (char*)data;
				*data = h;
				if (!s->V6c((char*)data + 16, h.size - 16)) {
					G204_Del_005E5620(data);
					data = 0;
					return false;
				}
				end = cur + 16;
				if (Parse_00808CE0(0)) return true;
			}
		}
	}
	return false;
}
#pragma code_seg()
