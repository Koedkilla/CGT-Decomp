/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

M2C_UNK func_0013C3B0(s32);                         /* extern */
s32 func_0017A568(void *, s32, s32, s32, s32);      /* extern */
M2C_UNK func_0017A8F0(s32, s32, M2C_UNK, s32);      /* extern */

s32 func_0017A470(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_4;
    s32 temp_6;
    s32 temp_7;
    s32 var_5;
    void *temp_3;

    temp_7 = M2C_FIELD(arg0, s32 *, 0xBF0) - arg1;
    if (temp_7 > 0) {
        temp_6 = M2C_FIELD(arg0, s32 *, 0xB80);
        func_0017A8F0(((arg1 + arg3) * 0x24) + temp_6, (arg1 * 0x24) + temp_6, 0x24, temp_7);
    }
    var_5 = 0;
    if (arg3 > 0) {
        do {
            temp_4 = (arg1 + var_5) * 0x24;
            var_5 += 1;
            temp_3 = temp_4 + M2C_FIELD(arg0, s32 *, 0xB80);
            M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) & 0xAF);
        } while (var_5 < arg3);
    }
    M2C_FIELD(arg0, s32 *, 0xBF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xBF0) + func_0017A568(arg0, arg1, arg2, arg3, arg4));
    if (M2C_FIELD(arg0, s32 *, 0xC84) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC84) = 0;
        func_0013C3B0(arg2);
    }
    return 1;
}
