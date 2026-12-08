typedef unsigned int SOCKET;
struct timeval { long tv_sec; long tv_usec; };
struct fd_set { unsigned fd_count; SOCKET fd_array[64]; };
extern "C" int __stdcall select(int n, fd_set *r, fd_set *w, fd_set *e, const timeval *t);
extern "C" int __stdcall WSAGetLastError(void);
extern "C" int __stdcall ioctlsocket(SOCKET s, long cmd, unsigned long *arg);
struct E64 { int lo, hi; };
E64 FUN_0081fed0(int err);
struct Sock { char p0[8]; SOCKET s; char p0c[0x38]; E64 err;
  bool Avail(unsigned long *out, unsigned ms); };
#pragma code_seg(".text$008205E0")
bool Sock::Avail(unsigned long *out, unsigned ms)
{
    if (ms) {
        timeval tv;
        timeval *ptv = 0;
        if (ms != 0xffffffff) {
            tv.tv_sec = ms / 1000;
            tv.tv_usec = (ms % 1000) * 1000;
            ptv = &tv;
        }
        fd_set fds;
        fds.fd_array[0] = s;
        fds.fd_count = 1;
        int r = select(1, &fds, 0, 0, ptv);
        if (r == -1) {
            err = FUN_0081fed0(WSAGetLastError());
            return false;
        }
        if (r == 0) {
            *out = 0;
            return true;
        }
    }
    if (ioctlsocket(s, 0x4004667f, out)) {
        *out = 0;
        err = FUN_0081fed0(WSAGetLastError());
        return false;
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// improves: 008205E0
