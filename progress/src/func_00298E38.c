typedef struct { long tv_sec; long tv_usec; } TimeVal;
typedef struct { s32 tz_minuteswest; s32 tz_dsttime; } TimeZone;

void func_002A4B48(TimeVal *tv);
void func_002A05C0(const void *src, void *dst, s32 n);

s32 func_00298E38(TimeVal *tp, TimeZone *tzp)
{
    TimeVal atv;
    TimeZone tz;

    if (tp != NULL) {
        func_002A4B48(&atv);
        func_002A05C0(&atv, tp, sizeof(atv));
    }
    if (tzp != NULL) {
        tz.tz_minuteswest = 0;
        tz.tz_dsttime = 0;
        func_002A05C0(&tz, tzp, sizeof(tz));
    }
    return 0;
}
