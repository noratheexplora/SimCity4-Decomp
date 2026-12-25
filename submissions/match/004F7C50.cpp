// flags: /O2 /G6
template <class T> inline const T &Min(const T &a, const T &b) { return b < a ? b : a; }
template <class T> inline const T &Max(const T &a, const T &b) { return a < b ? b : a; }

// A value that moves towards a target at a fixed rate and stops there.
struct cMovingValue_004F7C50
{
	bool Advance(float time);

	float current;
	float target;
	float rate;
};

#pragma code_seg(".text$004F7C50")
bool cMovingValue_004F7C50::Advance(float time)
{
	if (target == current)
		return false;
	float step = time * rate;
	if (rate > 0.0f)
		current += Min(target - current, step);
	else
		current += Max(target - current, step);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
