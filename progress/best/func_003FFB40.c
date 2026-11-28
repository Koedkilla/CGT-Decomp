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

s32 func_003F71E0(void **, s32);                    /* extern */
u32 func_003F71F8(void **, s32);                    /* extern */
s32 func_003F7340(void **, s32);                    /* extern */
s32 func_003FFB10(void *, s32);                     /* extern */

s32 func_003FFB40(void *arg0, void **arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_17;
    s32 temp_20;
    s32 temp_2;
    s32 var_18;
    s32 var_19;
    u32 temp_21;
    void **temp_4;

    var_18 = -1;
    var_19 = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xC) = arg4;
    M2C_FIELD(arg0, s32 *, 0x28) = arg5;
    M2C_FIELD(arg0, void ***, 0) = arg1;
    M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg6;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(*arg1, s16 *, 6);
    if (var_19 < arg3) {
        do {
            if (var_19 != 0x20) {
                temp_2 = func_003FFB10(arg0, var_19 & 0xFFFF);
                var_18 = ((temp_2 ^ 0xA9) != 0) ? temp_2 : 0x84;
            }
            if (var_18 >= 0) {
                temp_4 = M2C_FIELD(arg0, void ***, 0);
                if (var_18 < M2C_FIELD(*temp_4, s16 *, 6)) {
                    temp_17 = func_003F7340(temp_4, var_18);
                    temp_20 = temp_17 + func_003F71F8(M2C_FIELD(arg0, void ***, 0), var_18);
                    temp_21 = func_003F71F8(M2C_FIELD(arg0, void ***, 0), var_18);
                    if (M2C_FIELD(arg0, s32 *, 0x18) < func_003F71E0(M2C_FIELD(arg0, void ***, 0), var_18)) {
                        M2C_FIELD(arg0, s32 *, 0x18) = 8;
                    }
                    if (temp_17 < M2C_FIELD(arg0, s32 *, 0x20)) {
                        M2C_FIELD(arg0, s32 *, 0x20) = temp_17;
                    }
                    if (M2C_FIELD(arg0, s32 *, 0x24) < temp_20) {
                        M2C_FIELD(arg0, s32 *, 0x24) = temp_20;
                    }
                    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) < temp_21) {
                        M2C_FIELD(arg0, u32 *, 0x1C) = temp_21;
                    }
                }
            }
            var_19 += 1;
        } while (var_19 < arg3);
    }
    if ((arg6 != 0) && (arg6 < (s32) M2C_FIELD(arg0, u32 *, 0x1C))) {
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) arg6;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) -M2C_FIELD(arg0, s32 *, 0x20);
    return 1;
}
