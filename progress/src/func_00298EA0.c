typedef struct { long tv_sec; long tv_usec; } TimeVal;
typedef struct { long tv_sec; long tv_nsec; } TimeSpec;

#define timeradd(tvp, uvp, vvp)                                 \
    do {                                                        \
        (vvp)->tv_sec = (tvp)->tv_sec + (uvp)->tv_sec;          \
        (vvp)->tv_usec = (tvp)->tv_usec + (uvp)->tv_usec;       \
        if ((vvp)->tv_usec >= 1000000) {                        \
            (vvp)->tv_sec++;                                    \
            (vvp)->tv_usec -= 1000000;                          \
        }                                                       \
    } while (0)
#define timersub(tvp, uvp, vvp)                                 \
    do {                                                        \
        (vvp)->tv_sec = (tvp)->tv_sec - (uvp)->tv_sec;          \
        (vvp)->tv_usec = (tvp)->tv_usec - (uvp)->tv_usec;       \
        if ((vvp)->tv_usec < 0) {                               \
            (vvp)->tv_sec--;                                    \
            (vvp)->tv_usec += 1000000;                          \
        }                                                       \
    } while (0)
#define timerclear(tvp) (tvp)->tv_sec = (tvp)->tv_usec = 0
#define TIMEVAL_TO_TIMESPEC(tv, ts) {                           \
    (ts)->tv_sec = (tv)->tv_sec;                                \
    (ts)->tv_nsec = (tv)->tv_usec * 1000;                       \
}
#define TIMESPEC_TO_TIMEVAL(tv, ts) {                           \
    (tv)->tv_sec = (ts)->tv_sec;                                \
    (tv)->tv_usec = func_004DE3E0((ts)->tv_nsec, 1000);         \
}

extern TimeVal D_0055C9D0;
extern s32 D_00633A60[];

void *func_002C6A20(void);
s32 func_002C6B50(void *p, s32 error);
void func_002A05C0(const void *src, void *dst, s32 n);
long func_004DE3E0(long a, long b);
s32 func_002A4D98(TimeVal *tv);
s32 func_00299690(TimeVal *tv);
s32 func_002A0AE0(void *chan, s32 timo);

s32 func_00298EA0(TimeSpec *rqtp, TimeSpec *rmtp)
{
    TimeSpec rqt;
    TimeSpec rmt;
    TimeVal atv, utv;
    s32 error, timo;
    void *p;

    p = func_002C6A20();
    if (p == NULL) {
        return -1;
    }
    func_002A05C0(rqtp, &rqt, sizeof(rqt));
    TIMESPEC_TO_TIMEVAL(&atv, &rqt)
    if (func_002A4D98(&atv)) {
        error = 22;
        goto out;
    }
    timeradd(&atv, &D_0055C9D0, &atv);
    timo = func_00299690(&atv);
    if (timo == 0) {
        timo = 1;
    }
    error = func_002A0AE0(D_00633A60, timo);
    if (error == 11) {
        error = 0;
    }
    if (rmtp != NULL) {
        utv = D_0055C9D0;
        timersub(&atv, &utv, &utv);
        if (utv.tv_sec < 0) {
            timerclear(&utv);
        }
        TIMEVAL_TO_TIMESPEC(&utv, &rmt)
        func_002A05C0(&rmt, rmtp, sizeof(rmt));
    }
out:
    return func_002C6B50(p, error);
}
