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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s32 func_004CB060(s32, s32);                        /* extern */
extern M2C_UNK D_006132C8;
extern M2C_UNK D_00613308;
extern M2C_UNK D_00613310;

s32 gs_http_00452e28(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006132C8, 0x1F, &D_00613308);
    }
    if (arg1 <= 0) {
        func_003543E8(&D_006132C8, 0x20, &D_00613310);
    }
    if ((arg0 != NULL) && (arg1 > 0)) {
        temp_16 = M2C_FIELD(arg0, s32 *, 8) + arg1;
        temp_2 = func_004CB060(M2C_FIELD(arg0, s32 *, 4), temp_16);
        if (temp_2 != 0) {
            M2C_FIELD(arg0, s32 *, 8) = temp_16;
            M2C_FIELD(arg0, s32 *, 4) = temp_2;
            return 1;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
