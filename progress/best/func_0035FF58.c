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

extern s32 D_00562130;
extern s32 D_008335E0;

void func_0035FF58(s32 arg0, s32 arg1) {
    u32 var_4;

    var_4 = 0;
    if (D_008335E0 == arg0) {
        D_00562130 = (D_00562130 & ~1) | arg1;
        return;
    }
loop_3:
    var_4 += 1;
    if (var_4 < 8U) {
        if ((&D_008335E0)[var_4] == arg0) {
            D_00562130 = (D_00562130 & ~(1 << var_4)) | (arg1 << var_4);
        } else {
            goto loop_3;
        }
    }
}
