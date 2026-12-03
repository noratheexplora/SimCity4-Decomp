//@@block 00434470
// --- STLport deque of 3-byte elements ---------------------------------------
struct T3
{
	char b[3];
};

struct DequeIt3_00434470
{
	T3 *cur;
	T3 *first;
	T3 *last;
	T3 **node;
};

struct Deque3_00434470
{
	DequeIt3_00434470 start;
	DequeIt3_00434470 finish;
	int size() const;
	void push_back(const T3 &t);
	void push_back_aux_00434470(const T3 &t);
};

inline void *operator new(unsigned int, void *p) { return p; }
#pragma code_seg(".text$00434470")
void Deque3_00434470::push_back(const T3 &t)
{
    if (finish.cur != finish.last - 1)
    {
        if (finish.cur)
        {
            new (finish.cur) T3(t);
        }
        ++finish.cur;
    }
    else
    {
        push_back_aux_00434470(t);
    }
}
#pragma code_seg()




