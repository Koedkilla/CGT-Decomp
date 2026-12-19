/* identical to func_00242EC0 (matched), with its names changed by decompdecomp */

extern int func_004CBFB8(int, int);
int func_004C9FF8(int a0)
{
    return func_004CBFB8(a0, 0);
}

#define FIELD(p, t, o) (*(t *)((u8 *)(p) + (o)))

void func_00242F00(void *arg0, s32 delta)
{
    void *entry = FIELD(arg0, void *, 0x20);
    s32 flag = 0;
    u16 step = FIELD(entry, u16, 0xB0);
    u16 count;

    if (FIELD(entry, s32, 0) == 5) {
        flag = (FIELD(entry, s32, 0xEC) == 9);
    }
    if (flag != 0) {
        step = 1;
    }
    count = FIELD(arg0, u16, 0x88) + delta;
    FIELD(arg0, u16, 0x88) = count;
    if (count >= step) {
        do {
            if (FIELD(FIELD(arg0, void *, 0x20), s32, 0) == 8) {
                void *child = FIELD(arg0, void *, 0x68);
                if (child != NULL) {
                    FIELD(child, u16, 0x11E4) += step;
                }
            }
            count = FIELD(arg0, u16, 0x88);
            count -= step;
            FIELD(arg0, s32, 0x54) += step;
            FIELD(arg0, u16, 0x88) = count;
        } while (count >= step);
    }
}

extern void func_00308E60(s32, void *, s32);
void func_00242FB0(void *arg0, s32 arg1)
{
    void *entry = FIELD(arg0, void *, 0x20);
    s32 condition = 0;

    if (FIELD(entry, s32, 0) == 5) {
        s32 mode = FIELD(entry, s32, 0xEC);
        if (mode == 7 || mode == 0x1D) {
            condition = 1;
        }
    }
    if (condition == 0) {
        entry = FIELD(arg0, void *, 0x20);
        if (FIELD(entry, s32, 0) == 5) {
            condition = (FIELD(entry, s32, 0xEC) == 0x11);
        }
    }
    if (condition != 0 && ((FIELD(arg0, u32, 0x70) >> 1) & 1) != 0) {
        func_00308E60(arg1, arg0, 0);
    }
}

void func_00242D70(void *arg0)
{
    s32 temp = FIELD(arg0, s32, 0x34);
    void *entry = FIELD(arg0, void *, 0x20);

    FIELD(arg0, s32, 0x34) = FIELD(arg0, s32, 0x98);
    FIELD(arg0, s32, 0x98) = temp;
    if (FIELD(entry, s32, 0xEC) == 0xE) {
        FIELD(arg0, void *, 0x20) = FIELD(entry, void *, 0x5F0);
    } else {
        FIELD(arg0, void *, 0x20) = FIELD(entry, void *, 0x5C8);
    }
}
