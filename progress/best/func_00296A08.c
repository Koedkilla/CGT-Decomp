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

M2C_UNK func_00296780();                            /* extern */
M2C_UNK func_002967E8(void *);                      /* extern */
M2C_UNK func_002969B0(void *);                      /* extern */
M2C_UNK func_002969E0(void *);                      /* extern */

void func_00296A08(void *arg0, s32 arg1) {
    s32 var_16;

    func_00296780();
    var_16 = M2C_FIELD(arg0, u8 *, 2) + arg1;
    if (var_16 < 0) {
        var_16 += 0x3C;
loop_8:
        func_002969E0(arg0);
        if (var_16 < 0) {
            var_16 += 0x3C;
            goto loop_8;
        }
        goto block_11;
    }
    if (var_16 >= 0x3C) {
        do {
            var_16 -= 0x3C;
            func_002969B0(arg0);
        } while (var_16 >= 0x3C);
        M2C_FIELD(arg0, u8 *, 2) = (u8) var_16;
    } else {
block_11:
        M2C_FIELD(arg0, u8 *, 2) = (u8) var_16;
    }
    func_002967E8(arg0);
}
