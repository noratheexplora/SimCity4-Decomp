// flags: o1
// f191: two lock-protected Release() methods (locked refcount, final release calls two virtuals).
struct sLock191
{
	virtual void V0();
	virtual void Lock();
	virtual void Unlock();
};
struct sInner191
{
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void Done(bool);
};
struct sRelA191
{
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void V3();
	virtual void Shutdown();
	virtual void V5();
	virtual void V6();
	virtual void V7();
	virtual void V8();
	virtual void V9();
	virtual void V10();
	virtual void V11();
	virtual void V12();
	virtual void V13();
	virtual void V14();
	virtual void V15();
	virtual void V16();
	virtual void V17();
	virtual void V18();
	virtual void V19();
	virtual void Destroy(bool);
	unsigned pad4;
	unsigned refCount;
	unsigned pad[7];
	sLock191 lock;
	unsigned Release();
};
struct sRelB191
{
	virtual void V0();
	virtual void V1();
	virtual void V2();
	virtual void V3();
	virtual void Shutdown();
	unsigned pad4;
	sInner191 inner;
	unsigned pad[6];
	unsigned refCount;
	unsigned pad2[3];
	sLock191 lock;
	unsigned Release();
};
#pragma code_seg(".text$0092264B")
unsigned sRelA191::Release()
{
	lock.Lock();
	if (refCount > 1) {
		unsigned r = --refCount;
		lock.Unlock();
		return r;
	}
	lock.Unlock();
	Shutdown();
	Destroy(true);
	return 0;
}
#pragma code_seg(".text$0092270F")
unsigned sRelB191::Release()
{
	lock.Lock();
	if (refCount > 1) {
		unsigned r = --refCount;
		lock.Unlock();
		return r;
	}
	lock.Unlock();
	Shutdown();
	inner.Done(true);
	return 0;
}
#pragma code_seg()
