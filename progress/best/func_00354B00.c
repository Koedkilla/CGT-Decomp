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

M2C_UNK func_00354AC8(void *, s32);                 /* extern */
extern void *D_0055F988;

void func_00354B00(void *arg0) {
    s32 temp_5;
    s32 var_17;
    void *temp_2;

    var_17 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xA3C) != 0) {
loop_2:
        temp_5 = M2C_FIELD(arg0, s32 *, 0xA48) * 0x104;
        temp_2 = arg0 + temp_5;
        if (M2C_FIELD(temp_2, u16 *, 0x20) != 0) {
            if (M2C_FIELD((arg0 + temp_5), s32 *, 0x14) != 3) {
                var_17 = 1;
            } else if ((M2C_FIELD(D_0055F988, s32 *, 0x14) - M2C_FIELD(temp_2, s32 *, 0x18)) < 0x5DD) {
                var_17 = 1;
            } else {
                goto block_9;
            }
        } else {
block_9:
            func_00354AC8(arg0, temp_5);
        }
        if (M2C_FIELD(arg0, s32 *, 0xA3C) != 0) {
            if (var_17 == 0) {
                goto loop_2;
            }
        }
    }
}
