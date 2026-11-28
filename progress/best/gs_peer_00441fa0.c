/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_0043D330(void *);                          /* extern */
M2C_UNK gs_peer_00454188(void *, M2C_UNK);          /* extern */
extern M2C_UNK D_00611610;
extern M2C_UNK D_00611648;

void gs_peer_00441fa0(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK (*temp_2)(void *, s32, s32, s32);
    M2C_UNK var_5;

    if (arg2 == NULL) {
        func_003543E8(&D_00611610, 0xCA, &D_00611648);
    }
    if (func_0043D330(arg2) != 0) {
        M2C_FIELD(arg2, s32 *, 0x1F00) = 1;
        var_5 = 1;
        if (M2C_FIELD(arg2, s32 *, 0x1EFC) != 0) {
            var_5 = ((M2C_FIELD(arg2, s32 *, 0x18D4) ^ 3) != 0) ? 0 : 1;
        }
        gs_peer_00454188(arg2, var_5);
        return;
    }
    temp_2 = M2C_FIELD(arg2, M2C_UNK (**)(void *, s32, s32, s32), 0x1808);
    if (temp_2 != NULL) {
        temp_2(arg2, arg0, arg1, M2C_FIELD(arg2, s32 *, 0x1814));
    }
}
