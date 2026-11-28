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
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_004CA1E8(s32);                         /* extern */
extern M2C_UNK D_006132C8;
extern M2C_UNK D_00613308;

void gs_http_004530e0(void *arg0) {
    s32 temp_4;

    if (arg0 == NULL) {
        func_003543E8(&D_006132C8, 0x98, &D_00613308);
        return;
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
            func_004CA1E8(temp_4);
        }
        func_004C7374(arg0, 0, 0x20);
    }
}
