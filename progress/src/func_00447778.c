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

M2C_UNK func_004473C8(void *);                      /* extern */
M2C_UNK func_004473F8(void *);                      /* extern */
M2C_UNK func_004474D0();                            /* extern */

void func_00447778(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    u8 temp_3;
    u8 temp_3_2;
    u8 var_2;

    temp_3 = M2C_FIELD(arg1, u8 *, 0x14);
    if (!(temp_3 & 0x1C)) {
        temp_3_2 = temp_3 & 0xE3;
        M2C_FIELD(arg1, u8 *, 0x14) = temp_3_2;
        if (arg3 == 0) {
            var_2 = temp_3_2 | 4;
            goto block_5;
        }
        if (arg3 == 1) {
            var_2 = temp_3_2 | 8;
block_5:
            M2C_FIELD(arg1, u8 *, 0x14) = var_2;
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) < M2C_FIELD(arg0, s32 *, 4)) {
            func_004474D0();
        } else if (arg2 != 0) {
            func_004473F8(arg0 + 0x14);
        } else {
            func_004473C8(arg0 + 0x14);
        }
    }
}
