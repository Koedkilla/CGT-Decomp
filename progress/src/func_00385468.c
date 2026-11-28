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

s32 func_00372628(void *);                          /* extern */
M2C_UNK func_00384C48(void **);                     /* extern */
M2C_UNK func_00384DF8(void **);                     /* extern */

s32 func_00385468(void **arg0) {
    s32 temp_16;
    s32 temp_2;
    void *temp_4;

    temp_4 = *arg0;
    if ((temp_4 != NULL) && (temp_16 = ((u8) M2C_FIELD(temp_4, u8 *, 0x50C9) >> 3) & 1, (temp_16 == 1))) {
        temp_2 = func_00372628(temp_4);
        if (temp_2 == temp_16) {
            if ((((u8) M2C_FIELD(*arg0, u8 *, 0x50C9) >> 1) & 1) == temp_2) {
                func_00384DF8(arg0);
            }
            func_00384C48(arg0);
        }
    }
    return 0;
}
