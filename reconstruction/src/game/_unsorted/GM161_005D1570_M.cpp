struct G161_005D1570 {
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
	virtual void Read1(void *b);
	virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
	virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
	virtual void v15(); virtual void v16(); virtual void ReadN(void *b, int n);
	char flag;
	char Skip(int n);
};
#pragma code_seg(".text$005D1570")
char G161_005D1570::Skip(int n)
{
	char buf[1024]; int r = n;
	if (r >= 1024) {
		unsigned c = (unsigned)r >> 10;
		r -= c << 10;
		do {
			ReadN(buf, 1024);
			c--;
		} while (c != 0);
	}
	for (; r != 0; r--)
		Read1(buf);
	return flag;
}
#pragma code_seg()
