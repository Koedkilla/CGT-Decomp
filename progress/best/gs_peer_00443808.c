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
s32 func_00448028(s32);                             /* extern */
s32 func_00448030(s32);                             /* extern */
s32 func_00448058(s32);                             /* extern */
s32 func_00448080(s32);                             /* extern */
s32 func_00448088(s32);                             /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;

s32 gs_peer_00443808(void *arg0, s32 arg1) {
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x1A7, &D_00611888);
    }
    var_2 = 0;
    if (func_00448028(arg1) == M2C_FIELD(arg0, s32 *, 0x54)) {
        if (func_00448058(arg1) != 0) {
            var_2 = 0;
            if (func_00448080(arg1) == M2C_FIELD(arg0, s32 *, 0x58)) {
                if (func_00448088(arg1) != M2C_FIELD(M2C_FIELD(arg0, void **, 0x1EF0), u16 *, 0x30)) {
                    return 0;
                }
                goto block_8;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = 0;
        if (func_00448030(arg1) == M2C_FIELD(M2C_FIELD(arg0, void **, 0x1EF0), u16 *, 0x30)) {
block_8:
            var_2 = 1;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
