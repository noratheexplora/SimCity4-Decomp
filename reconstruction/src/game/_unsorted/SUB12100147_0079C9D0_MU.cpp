typedef unsigned int size_t;
extern "C" void *memmove(void *, const void *, size_t);
void *AllocN_0079C9D0(size_t n);
void ThrowLengthError_0079C9D0(const char *what);
struct Tag_0079C9D0 { };
struct TS_0079C9D0_0079C9D0 {
  unsigned short *mStart, *mFinish, *mEnd;
  void AllocateBlock_0079C9D0(size_t n) {
    if (n <= 0x7fffffff && n > 0) {
      mStart = (unsigned short *)AllocN_0079C9D0(n * sizeof(unsigned short));
      mFinish = mStart;
      mEnd = mStart + n;
    } else
      ThrowLengthError_0079C9D0("basic_string");
  }
  void FUN_0079c9d0(const unsigned short *first, const unsigned short *last, Tag_0079C9D0);
};
__forceinline unsigned short *CopyTrivial_0079C9D0(const unsigned short *first, const unsigned short *last, unsigned short *result)
{
  return last == first ? result
    : (unsigned short *)((char *)memmove(result, first, (char *)last - (char *)first) + ((char *)last - (char *)first));
}
#pragma code_seg(".text$0079C9D0")
void TS_0079C9D0_0079C9D0::FUN_0079c9d0(const unsigned short *first, const unsigned short *last, Tag_0079C9D0)
{
  int n = last - first;
  AllocateBlock_0079C9D0(n + 1);
  mFinish = CopyTrivial_0079C9D0(first, last, mStart);
  *mFinish = 0;
}
#pragma code_seg()
// submitted: d1-a; model claude-fable-5-2
