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

u8 *func_00317658(s32, s32, u8);                    /* extern */
extern void *D_0055F988;

void func_00100728(void *arg0, u32 *arg1, u8 **arg2) {
    s32 var_2;
    u32 temp_16;
    u32 var_16;
    u32 var_19;
    u8 *temp_21;
    u8 *temp_2;
    u8 *temp_2_2;

    var_19 = 0;
    temp_21 = *arg2;
    temp_16 = *arg1;
    if (temp_21 != NULL) {
        temp_2 = M2C_FIELD(temp_21, u8 **, 0x14);
        var_16 = temp_16 + 1;
        if (temp_2 != NULL) {
            *arg2 = temp_2;
            return;
        }
        goto block_4;
    }
    var_16 = temp_16 + 1;
block_4:
    var_2 = 0U < 3U;
    if (var_16 >= 3U) {
        var_16 = 0;
        if (M2C_FIELD(*arg2, s32 *, 0) == 1) {
            M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x88));
            M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        }
        var_2 = 0U < 3U;
    }
    if (var_2 != 0) {
loop_10:
        temp_2_2 = func_00317658(D_0055F9C0, var_16 & 0xFF, M2C_FIELD(*arg2, u8 *, 0));
        if (temp_2_2 == NULL) {
            var_16 += 1;
            if (var_16 >= 3U) {
                var_16 = 0;
                if (M2C_FIELD(*arg2, s32 *, 0) == 1) {
                    M2C_FIELD(arg0, s32 *, 0x84) = (s32) (M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x88));
                    M2C_FIELD(arg0, s32 *, 0x88) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
            }
            var_19 += 1;
            if (var_19 < 3U) {
                goto loop_10;
            }
        } else {
            if (temp_2_2 == temp_21) {
                *arg2 = NULL;
                return;
            }
            *arg2 = temp_2_2;
            *arg1 = var_16;
        }
    }
}
