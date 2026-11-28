/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

s32 func_00383BE0(void *, s32);                     /* extern */
s32 func_00383EA8(void *, s32);                     /* extern */
extern s32 D_005627E8;

s32 func_00382728(void *arg0) {
    s32 var_5;
    u32 temp_3;

    var_5 = M2C_FIELD(arg0, s32 *, 4);
    if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0x1450);
        switch (temp_3) {
        case 0:
            break;
        case 1:
            if (M2C_FIELD(arg0, s32 *, 0x1438) == M2C_FIELD(arg0, s32 *, 0x143C)) {
                M2C_FIELD(arg0, u32 *, 0x1450) = 4U;
                var_5 = 0x80003000;
                if (D_005627E8 != 0) {
                    var_5 = func_00383EA8(arg0, M2C_FIELD(arg0, s32 *, 0x1440));
                    if (var_5 >= 0) {
                        M2C_FIELD(arg0, u32 *, 0x1450) = 2U;
                    } else {
block_11:
                        M2C_FIELD(arg0, u32 *, 0x1450) = 4U;
                    }
                }
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 0x1438) == M2C_FIELD(arg0, s32 *, 0x143C)) {
                M2C_FIELD(arg0, u32 *, 0x1450) = 4U;
                var_5 = 0x80003000;
                if (D_005627E8 != 0) {
                    var_5 = func_00383BE0(arg0, M2C_FIELD(arg0, s32 *, 0x1440));
                    if (var_5 >= 0) {
                        M2C_FIELD(arg0, u32 *, 0x1450) = 3U;
                    } else {
                        goto block_11;
                    }
                }
            }
            break;
        case 3:
            M2C_FIELD(arg0, u32 *, 0x1450) = 4U;
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            M2C_FIELD(arg0, u32 *, 0x1450) = 0U;
            break;
        }
    }
    return var_5;
}
