extern const float K54a, K54b, K54c;
struct S54_0054DA00 {
	virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
	virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
	virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
	virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
	virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
	virtual void set(int, float);
	virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual void b43(); virtual void b44();
	virtual void b45(); virtual void b46(); virtual void b47(); virtual void b48(); virtual void b49(); virtual void b50(); virtual void b51(); virtual void b52();
	virtual void b53(); virtual void b54(); virtual void b55(); virtual void b56(); virtual void b57(); virtual void b58(); virtual void b59(); virtual void b60();
	virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void b68();
	virtual void b69(); virtual void b70(); virtual void b71(); virtual void b72(); virtual void b73(); virtual void b74(); virtual void b75(); virtual void b76();
	virtual void b77(); virtual void b78(); virtual void b79(); virtual void b80(); virtual void b81(); virtual void b82(); virtual void b83(); virtual void b84();
	virtual void b85(); virtual void b86(); virtual void b87(); virtual void b88(); virtual void b89(); virtual void b90(); virtual void b91(); virtual void b92();
	virtual void b93(); virtual void b94(); virtual void b95(); virtual void b96(); virtual void b97(); virtual void b98(); virtual void b99(); virtual void b100();
	virtual void b101(); virtual void b102(); virtual void b103(); virtual void b104(); virtual void b105(); virtual void b106(); virtual void b107(); virtual void b108();
	virtual void b109(); virtual void b110(); virtual void b111(); virtual void b112(); virtual void b113(); virtual void b114(); virtual void b115(); virtual void b116();
	virtual void b117(); virtual void b118(); virtual void b119(); virtual void b120(); virtual void b121(); virtual void b122(); virtual void b123(); virtual void b124();
	virtual float get();
	void F();
};
#pragma code_seg(".text$0054DA00")
void S54_0054DA00::F() {
	float v = get();
	float r;
	if (v > K54a) r = K54b / v * K54c; else r = 0.1f;
	set(0, r);
}
#pragma code_seg()
