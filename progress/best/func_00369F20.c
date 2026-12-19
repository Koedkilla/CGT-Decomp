/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_004EBF88(void *, M2C_UNK, s32, M2C_UNK *, M2C_UNK); /* extern */
extern void *D_00645780;
extern M2C_UNK func_0036A000;
extern M2C_UNK func_0036A170;

void func_00369F20(s32 arg0) {
    M2C_UNK var_5;
    s32 temp_3;

    if (M2C_FIELD(D_00645780, s32 *, 0x148) == 2) {
        func_004EBF88(D_00645780, 0, 0, &func_0036A000, 0);
    } else {
        func_004EBF88(D_00645780, 1, 0, &func_0036A000, 0);
    }
    temp_3 = M2C_FIELD(D_00645780, s32 *, 0x14C);
    switch (temp_3) {                               /* irregular */
    case 1:
        var_5 = 2;
block_7:
        func_004EBF88(D_00645780, var_5, arg0, &func_0036A170, 0);
        return;
    case 2:
        var_5 = 3;
        goto block_7;
    case 3:
        func_004EBF88(D_00645780, 4, arg0, &func_0036A170, 0);
        return;
    }
}
