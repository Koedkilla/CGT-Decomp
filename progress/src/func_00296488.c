/* machine draft (m2c), tried by autopilot */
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

s32 func_004D9D58(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_004D9FE8(s32);                         /* extern */
M2C_UNK func_004DA3A0(s32, s8 *, M2C_UNK);          /* extern */
extern s8 D_0055C998;
extern M2C_UNK D_005FBB10;

s8 *func_00296488(void) {
    s32 temp_2;

    if (D_0055C998 == 0) {
        temp_2 = func_004D9D58(&D_005FBB10, 1);
        if (temp_2 >= 0) {
            func_004DA3A0(temp_2, &D_0055C998, 0xE);
            func_004D9FE8(temp_2);
        }
    }
    return &D_0055C998;
}
