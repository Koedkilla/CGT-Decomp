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

s32 func_002C7150(M2C_UNK);                         /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */
void *func_004CA198(M2C_UNK);                       /* extern */
s32 gs_darray_0044af68(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_00433210;

void *func_00433240(void **arg0, s32 arg1, s32 arg2) {
    void *temp_19;
    void *temp_2;

    temp_19 = *arg0;
    temp_2 = func_004CA198(0x48);
    if (temp_2 != NULL) {
        func_004C7374(temp_2, 0, 0x48);
        M2C_FIELD(temp_2, s32 *, 8) = -1;
        M2C_FIELD(temp_2, s32 *, 0) = 0x64;
        M2C_FIELD(temp_2, s32 *, 4) = arg2;
        M2C_FIELD(temp_2, s32 *, 0xC) = arg1;
        M2C_FIELD(temp_2, s64 *, 0x10) = (s64) (func_002C7150(0) + 0x12C);
        M2C_FIELD(temp_2, void **, 0x40) = (void *) M2C_FIELD(temp_19, void **, 0x450);
        M2C_FIELD(temp_2, s32 *, 0x3C) = gs_darray_0044af68(0x18, 0, &func_00433210);
        M2C_FIELD(temp_19, void **, 0x450) = temp_2;
        return temp_2;
    }
    return NULL;
}
