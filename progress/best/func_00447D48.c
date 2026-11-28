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

s32 gs_hashtable_0044b9b8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern s32 D_00569750;
extern M2C_UNK func_00447CE8;
extern M2C_UNK func_00447D08;
extern M2C_UNK func_00447D28;

s32 func_00447D48(void) {
    s32 temp_2;

    temp_2 = D_00569750;
    if (temp_2 == 0) {
        D_00569750 = gs_hashtable_0044b9b8(8, 0x1F4, 4, &func_00447CE8, &func_00447D08, &func_00447D28);
    }
    return temp_2;
}
