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

M2C_UNK func_004109C8(s32, u8, M2C_UNK);            /* extern */
s32 func_00410A78(s32, u8);                         /* extern */
s32 func_00416B88(s32, u8, void *);                 /* extern */
extern void *D_0055F930;

void func_0033F4B8(void *arg0) {
    s32 var_19;
    u8 *temp_4;
    u8 *var_18;

    temp_4 = arg0 + 0x1EC;
    var_19 = 0;
    if (M2C_FIELD(arg0, u8 *, 0x1EC) != 0xFF) {
        var_18 = temp_4;
loop_2:
        if ((func_00410A78(M2C_FIELD(D_0055F930, s32 *, 0x2C), *var_18) != 0) && (func_00416B88(M2C_FIELD(D_0055F930, s32 *, 0x2C), *var_18, arg0 + 0x50) != 0)) {
            func_004109C8(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD((arg0 + var_19), u8 *, 0x1EE), 1);
        } else {
            func_004109C8(M2C_FIELD(D_0055F930, s32 *, 0x2C), M2C_FIELD((arg0 + var_19), u8 *, 0x1EE), 0);
        }
        var_19 += 1;
        var_18 += 1;
        if ((var_19 < 2) && (*(temp_4 + var_19) != 0xFF)) {
            goto loop_2;
        }
    }
}
