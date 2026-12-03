// flags: o1
// Two methods of a layout-like class with a 7-entry int array at +0x1A8 (names
// inferred). Both clamp the count to 7 through a reference-returning min; 0x462D10
// is a three-argument copy (first, last, result), declared here under a private name.
void H7CopyInts(const void *first, const void *last, void *result);   // 0x00462D10

template<class T> inline const T &H7Min(const T &a, const T &b)
{
	return b < a ? b : a;
}

class H7Lay
{
public:
	int Pull(int *src, int n);       // 0x008FEE66: copies this->arr[0..k) out, zeroes src[k..n)
	void Push(int *src, int n);      // 0x008FEEB8: copies src[0..k) into this->arr
	char pad00[0x54];
	int f54;
	char pad58[0x6C - 0x58];
	int f6C;
	char pad70[0x1A8 - 0x70];
	int arr[7];                       // +0x1A8 (arr[3] is +0x1B4)
};

#pragma code_seg(".text$008FEE66")
int H7Lay::Pull(int *src, int n)
{
	int seven = 7;
	int k = H7Min(n, seven);
	H7CopyInts(arr, arr + k, src);
	int *end = src + n;
	for (int *p = src + k; p != end; ++p)
		*p = 0;
	return k;
}

#pragma code_seg(".text$008FEEB8")
void H7Lay::Push(int *src, int n)
{
	int seven = 7;
	int k = H7Min(n, seven);
	H7CopyInts(src, src + k, arr);
	f54 = arr[3];
	f6C = arr[3];
}
#pragma code_seg()
