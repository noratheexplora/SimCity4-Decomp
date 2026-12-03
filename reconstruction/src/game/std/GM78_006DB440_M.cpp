struct G78It_006DB440 { void *cur; void *first; void *last; void **node; };
void __cdecl G78Free_0090CF63(void *);
struct G78_006DB440 {
	G78It_006DB440 start, finish;
	void Clear();
};
#pragma code_seg(".text$006DB440")
void G78_006DB440::Clear()
{
	for (void **n = start.node + 1; n < finish.node; ++n) {
		if (*n) G78Free_0090CF63(*n);
	}
	if (start.node != finish.node) {
		if (finish.first) G78Free_0090CF63(finish.first);
	}
	finish = start;
}
#pragma code_seg()
