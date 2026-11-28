/* identical to func_00122F00 (matched), with its names changed by decompdecomp */
typedef struct DateTime {
    u8 unk0;    /* 0x0 */
    u8 second;  /* 0x1 */
    u8 minute;  /* 0x2 */
    u8 hour;    /* 0x3 */
    u8 unk4;    /* 0x4 */
    u8 day;     /* 0x5 */
    u8 month;   /* 0x6 */
    u8 year;    /* 0x7 */
} DateTime;

void func_00122E48(DateTime *t);
void func_00122D78(DateTime *t);
void func_00122DE0(DateTime *t);
void func_00122FD8(DateTime *t);
s32 func_00122BA0(void);
s32 func_00122C58(void);
void func_00123000(DateTime *t, s32 minutes);

void func_00296908(DateTime *t) {
    u8 days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    t->day--;
    if ((t->year & 3) == 0) {
        days[1] = 29;
    }
    if (t->day == 0) {
        if (--t->month == 0) {
            if (t->year == 0) {
                t->year = 99;
            } else {
                t->year--;
            }
            t->month = 12;
        }
        t->day = days[t->month - 1];
    }
}

void func_00122FA8(DateTime *t) {
    if (++t->hour == 24) {
        t->hour = 0;
        func_00122E48(t);
    }
}

void func_00123000(DateTime *t, s32 minutes) {
    s32 m;

    func_00122D78(t);
    m = t->minute + minutes;
    if (m >= 0) {
        while (m >= 60) {
            func_00122FA8(t);
            m -= 60;
        }
    } else {
        while (m < 0) {
            m += 60;
            func_00122FD8(t);
        }
    }
    t->minute = m;
    func_00122DE0(t);
}

void func_00123098(DateTime *t) {
    s32 a = func_00122BA0();
    s32 b = func_00122C58() * 60 - 540;
    func_00123000(t, a + b);
}
