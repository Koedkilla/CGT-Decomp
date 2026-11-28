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
s32 func_00447F18(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 func_00448010(s32);                             /* extern */
s32 gs_peer_00443808(void *, s32);                  /* extern */
s32 gs_peer_00459ba0(void *, s32);                  /* extern */
extern M2C_UNK D_00611850;
extern M2C_UNK D_00611888;
extern M2C_UNK D_00611978;
extern M2C_UNK D_006119C8;

s32 gs_peer_004438c8(void *arg0, s32 arg1) {
    s32 temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_00611850, 0x1C2, &D_00611888);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x1EF4) == 0) || (gs_peer_00443808(arg0, arg1) == 0)) {
        if (func_00448010(arg1) != 0) {
            temp_16 = func_00447F18(arg1, &D_00611978, 0);
            if (temp_16 < func_00447F18(arg1, &D_006119C8, 0)) {
                return gs_peer_00459ba0(arg0, arg1);
            }
        }
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
