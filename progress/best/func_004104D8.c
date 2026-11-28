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

M2C_UNK func_004105B0(void *);                      /* extern */
s32 func_004BD800(s32, M2C_UNK);                    /* extern */
M2C_UNK func_004C7374(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_0054D760(s32);                         /* extern */

void *func_004104D8(void *arg0, s8 arg1) {
    s32 temp_2;
    s32 var_17;
    s32 var_19;

    var_19 = arg1 - 1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0xFFFFFFFF;
    temp_2 = func_004BD800(arg1 * 0x150, 0x36);
    var_17 = temp_2;
    if (arg1 != 0) {
        do {
            var_19 -= 1;
            func_0054D760(var_17);
            var_17 += 0x150;
        } while (var_19 != -1);
    }
    M2C_FIELD(arg0, s32 *, 8) = temp_2;
    func_004C7374(temp_2, 0, arg1 * 0x150);
    M2C_FIELD(arg0, s8 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_004105B0(arg0);
    return arg0;
}
