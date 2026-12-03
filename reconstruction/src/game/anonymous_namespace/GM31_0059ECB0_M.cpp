struct G31M { void Clr(); };
void __cdecl free(void *);
struct G31H { void F(); };
#pragma code_seg(".text$0059ECB0")
void G31H::F() {
  if (*(void**)((char*)this + 0x1f4)) free(*(void**)((char*)this + 0x1f4));
  if (*(void**)((char*)this + 0x1e0)) free(*(void**)((char*)this + 0x1e0));
  ((G31M*)((char*)this + 0x1cc))->Clr();
  if (*(void**)((char*)this + 0x1b8)) free(*(void**)((char*)this + 0x1b8));
  if (*(void**)((char*)this + 0x1a4)) free(*(void**)((char*)this + 0x1a4));
  if (*(void**)((char*)this + 0x160)) free(*(void**)((char*)this + 0x160));
  if (*(void**)((char*)this + 0x12c)) free(*(void**)((char*)this + 0x12c));
  if (*(void**)((char*)this + 0x108)) free(*(void**)((char*)this + 0x108));
  if (*(void**)((char*)this + 0xc4)) free(*(void**)((char*)this + 0xc4));
  if (*(void**)((char*)this + 0xb8)) free(*(void**)((char*)this + 0xb8));
  if (*(void**)((char*)this + 0xac)) free(*(void**)((char*)this + 0xac));
  if (*(void**)((char*)this + 0xa0)) free(*(void**)((char*)this + 0xa0));
  if (*(void**)((char*)this + 0x94)) free(*(void**)((char*)this + 0x94));
  if (*(void**)((char*)this + 0x88)) free(*(void**)((char*)this + 0x88));
}
#pragma code_seg()
