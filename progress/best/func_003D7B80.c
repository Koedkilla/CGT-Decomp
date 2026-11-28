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

s32 func_004C5418(M2C_UNK *);                       /* extern */
extern s32 D_00563ECC;
extern s32 D_00563ED8;
extern M2C_UNK D_00833DE8;

void func_003D7B80(s8 arg0) {
    s32 temp_2;
    void *temp_2_2;

    temp_2 = func_004C5418(&D_00833DE8);
    if (temp_2 != (D_00563ED8 - 1)) {
        temp_2_2 = (D_00563ECC * 2) + &D_00833DE8;
        M2C_FIELD(temp_2_2, s16 *, 0) = (s16) arg0;
        if (D_00563ECC == temp_2) {
            M2C_FIELD(temp_2_2, s16 *, 2) = 0;
        }
        D_00563ECC += 1;
    }
}
