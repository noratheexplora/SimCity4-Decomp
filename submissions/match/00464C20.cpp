extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int count);

// Empty tag types of the STL; passed by const reference to select an overload.
struct TrueTypeTag {};
struct RandomAccessTag {};

double* UninitializedCopy(double* first, double* last, double* result, const TrueTypeTag& isPod);
double* UninitializedFillN(double* first, unsigned count, const double& value);
double* CopyRange(double* first, double* last, double* result, const RandomAccessTag& category);

inline RandomAccessTag IteratorCategory(const double*) { return RandomAccessTag(); }

inline double* CopyBackward(double* first, double* last, double* resultEnd)
{
    const int bytes = (char*)last - (char*)first;
    if (bytes > 0)
        memmove((char*)resultEnd - bytes, first, bytes);
    return resultEnd;
}

// std::vector<double>. Written as its own class because the original calls the
// copy and fill helpers, which the header's instantiation expands.
class DoubleVector
{
public:
    void _M_insert_overflow(double* position, const double& value, const TrueTypeTag& isPod, unsigned count, bool atEnd);
    void _M_fill_insert(double* position, unsigned count, const double& value);

    double* mpBegin;
    double* mpEnd;
    double* mpCapacity;
};

#pragma code_seg(".text$00464C20")
void DoubleVector::_M_fill_insert(double* position, unsigned count, const double& value)
{
    if (count != 0) {
        if ((unsigned)(mpCapacity - mpEnd) >= count) {
            double valueCopy = value;
            const unsigned elementsAfter = mpEnd - position;
            double* oldEnd = mpEnd;
            if (elementsAfter > count) {
                UninitializedCopy(mpEnd - count, mpEnd, mpEnd, TrueTypeTag());
                mpEnd += count;
                CopyBackward(position, oldEnd - count, oldEnd);
                for (double* p = position; p != position + count; ++p)
                    *p = valueCopy;
            } else {
                UninitializedFillN(mpEnd, count - elementsAfter, valueCopy);
                mpEnd += count - elementsAfter;
                CopyRange(position, oldEnd, mpEnd, IteratorCategory(position));
                mpEnd += elementsAfter;
                for (double* p = position; p != oldEnd; ++p)
                    *p = valueCopy;
            }
        } else
            _M_insert_overflow(position, value, TrueTypeTag(), count, false);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
