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
void *func_004CA198(s32);                           /* extern */
extern M2C_UNK D_00612200;
extern M2C_UNK D_00612230;
extern M2C_UNK D_00612240;
extern M2C_UNK D_00612248;

void *gs_darray_0044af68(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_004CA198(0x18);
    if (temp_2 == NULL) {
        func_003543E8(&D_00612200, 0x52, &D_00612240);
    }
    if (arg0 == 0) {
        func_003543E8(&D_00612200, 0x53, &D_00612248);
    }
    M2C_FIELD(temp_2, s32 *, 0x10) = arg2;
    temp_16 = (arg1 == 0) ? 8 : arg1;
    M2C_FIELD(temp_2, s32 *, 0) = 0;
    M2C_FIELD(temp_2, s32 *, 4) = temp_16;
    M2C_FIELD(temp_2, s32 *, 8) = arg0;
    M2C_FIELD(temp_2, s32 *, 0xC) = temp_16;
    if (temp_16 != 0) {
        temp_2_2 = func_004CA198(temp_16 * arg0);
        M2C_FIELD(temp_2, void **, 0x14) = temp_2_2;
        if (temp_2_2 == NULL) {
            func_003543E8(&D_00612200, 0x5E, &D_00612230);
        }
    } else {
        M2C_FIELD(temp_2, void **, 0x14) = NULL;
    }
    return temp_2;
}
