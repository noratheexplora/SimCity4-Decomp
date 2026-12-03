// flags: o1
// Scalar deleting destructor of cGZPersistDBRecord (0x00975C5B, the vtable's
// destructor slot): runs the destructor body (0x0097598D, declared as an
// ordinary member so that no second ??_G is generated), then frees the object
// if bit 0 of the flags is set.
typedef unsigned int uint32_t;

class f104Record
{
public:
	void Destroy();                      // 0x0097598D
	void *ScalarDelete(uint32_t flags);
};

#pragma code_seg(".text$00975C5B")
void *f104Record::ScalarDelete(uint32_t flags)
{
	Destroy();
	if (flags & 1)
		::operator delete(this);
	return this;
}
#pragma code_seg()
