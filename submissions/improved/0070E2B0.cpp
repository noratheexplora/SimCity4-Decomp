extern float DAT_00b0a840;                                                // milliseconds per processor tick
// portable stand-in for the time stamp counter, which the original reads in line
__int64 ReadTimeStamp();
class cDeadlineTimer {
public:
    __int64 deadline;
    int GetMillisecondsLeft();
};
#pragma code_seg(".text$0070E2B0")
int cDeadlineTimer::GetMillisecondsLeft()
{
    int milliseconds = (int)((deadline - ReadTimeStamp()) * DAT_00b0a840);
    if (milliseconds <= 1)
        milliseconds = 1;
    return milliseconds;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft cuts the 64-bit deadline - time stamp difference to 32 bits (sub without sbb, fild dword); the original subtracts with borrow and converts the full 64-bit value
// improves: 0070E2B0
