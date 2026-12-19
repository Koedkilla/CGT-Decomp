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

M2C_UNK func_0022C6C0(void *, M2C_UNK);             /* extern */
s32 func_00394340(void *);                          /* extern */
extern void *D_0055F988;

void func_001F5E20(void *arg0, u32 arg1) {
    s32 var_2;
    u32 temp_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_17;
    void *temp_2;

    if (M2C_FIELD(arg0, u32 *, 0x444) == arg1) {
        if (arg1 == 2) {
            goto block_3;
        }
    } else {
block_3:
        var_2 = arg1 < 8U;
        if (arg1 == 2) {
            temp_16 = arg0 + 0x330;
            if (func_00394340(temp_16) != 0) {
                goto block_11;
            }
            if ((M2C_FIELD(temp_16, u16 *, 0x100) ^ 0xFFFF) != 0) {
block_11:
                var_2 = arg1 < 8U;
                if (!(M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x21))) {
                    M2C_FIELD(arg0, s64 *, 0x770) = (s64) (M2C_FIELD(arg0, s64 *, 0x770) & ((((0xBFFFFFFF << 0x10) | 0xFFFF) * 2) | 1));
                    var_2 = arg1 < 8U;
                }
                goto block_13;
            }
            temp_2 = M2C_FIELD(arg0, void **, 0x4C);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg0 + M2C_FIELD(temp_2, s16 *, 0x158), 1);
        } else {
block_13:
            if (var_2 != 0) {
                switch (arg1) {
                case 0:
                    M2C_FIELD(arg0, s32 *, 0x474) = 0;
                    M2C_FIELD(arg0, s32 *, 0x478) = 0;
                    M2C_FIELD(arg0, s32 *, 0x47C) = 0;
                    break;
                case 2:
                    temp_16_2 = M2C_FIELD(arg0, void **, 0x4C);
                    temp_16_3 = temp_16_2 + 0xB0;
                    temp_17 = arg0 + M2C_FIELD(temp_16_2, s16 *, 0xB0);
                    M2C_FIELD(temp_16_3, M2C_UNK (**)(void *, s32), 4)(temp_17, func_00394340(arg0 + 0x330));
                    M2C_FIELD(arg0, s32 *, 0x210) = 0;
                    M2C_FIELD(arg0, s32 *, 0x1E0) = 2;
                    break;
                case 5:
                case 6:
                case 7:
                    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xA) | 0x3FF));
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x440) == 7) {
                        func_0022C6C0(arg0, 1);
                    }
                    /* fallthrough */
                case 1:
                case 3:
                case 4:
                    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
                        M2C_FIELD(arg0, s64 *, 0x1370) = (s64) (M2C_FIELD(arg0, s64 *, 0x1370) & ((0xBFFFFFFF << 0xA) | 0x3FF));
                    }
                    break;
                }
            }
            temp_5 = M2C_FIELD(arg0, u32 *, 0x444);
            M2C_FIELD(arg0, u32 *, 0x444) = arg1;
            M2C_FIELD(arg0, s32 *, 0x448) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            M2C_FIELD(arg0, u32 *, 0x454) = temp_5;
        }
    }
}
