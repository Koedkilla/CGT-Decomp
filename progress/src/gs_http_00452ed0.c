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
s32 gs_http_00452e28(void *, s32);                  /* extern */
extern M2C_UNK D_006132C8;
extern M2C_UNK D_00613308;
extern M2C_UNK D_00613310;
extern M2C_UNK D_00613328;
extern M2C_UNK D_00613338;

s32 gs_http_00452ed0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0) {
        func_003543E8(&D_006132C8, 0x42, &D_00613328);
    }
    if (arg1 == NULL) {
        func_003543E8(&D_006132C8, 0x43, &D_00613308);
    }
    if (arg2 <= 0) {
        func_003543E8(&D_006132C8, 0x44, &D_00613338);
    }
    if (arg3 <= 0) {
        func_003543E8(&D_006132C8, 0x45, &D_00613310);
    }
    if ((arg0 != 0) && (arg1 != NULL) && (arg2 > 0) && (arg3 > 0)) {
        M2C_FIELD(arg1, s32 *, 0) = arg0;
        M2C_FIELD(arg1, s32 *, 0x14) = arg3;
        M2C_FIELD(arg1, s8 **, 4) = NULL;
        M2C_FIELD(arg1, s32 *, 8) = 0;
        M2C_FIELD(arg1, s32 *, 0xC) = 0;
        M2C_FIELD(arg1, s32 *, 0x10) = 0;
        M2C_FIELD(arg1, s32 *, 0x18) = 0;
        M2C_FIELD(arg1, s32 *, 0x1C) = 0;
        if (gs_http_00452e28(arg1, arg2) != 0) {
            *M2C_FIELD(arg1, s8 **, 4) = 0;
            return 1;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
