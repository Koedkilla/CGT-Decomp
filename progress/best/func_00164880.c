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

extern M2C_UNK D_F66D48;
extern M2C_UNK D_F66D4C;
extern M2C_UNK D_F66D50;
extern M2C_UNK D_F66D54;

void func_00164880(void) {
    M2C_UNK (*temp_2)(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *);

    if (*(s32 *)0xF66D58 != 0) {
        temp_2 = *(M2C_UNK (**)(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *))0xF66D44;
        if (temp_2 != NULL) {
            temp_2(&D_F66D48, &D_F66D4C, &D_F66D50, &D_F66D54);
        }
    }
}
