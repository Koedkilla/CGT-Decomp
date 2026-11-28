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

M2C_UNK func_004C7374(void *, M2C_UNK, s32);        /* extern */
void *func_004CA198(s32);                           /* extern */
M2C_UNK func_004CA1E8(void *);                      /* extern */

void *func_005134C8(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_2;
    void *temp_2_2;

    temp_2 = func_004CA198(0x4C);
    if (temp_2 != NULL) {
        func_004C7374(temp_2, 0, 0x4C);
        M2C_FIELD(temp_2, s32 *, 0) = arg0;
        M2C_FIELD(temp_2, s32 *, 4) = arg1;
        temp_2_2 = func_004CA198(arg2);
        M2C_FIELD(temp_2, void **, 0x48) = temp_2_2;
        if (temp_2_2 != NULL) {
            func_004C7374(temp_2_2, 0, arg2);
            return temp_2;
        }
        func_004CA1E8(temp_2);
        goto block_4;
    }
block_4:
    return NULL;
}
