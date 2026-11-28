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

M2C_UNK func_004C7374(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_0063CF58;
extern M2C_UNK D_0063CF68;
extern M2C_UNK D_0063CF78;
extern M2C_UNK D_0063CF88;

void func_0031CF88(s32 arg0, s32 arg1) {
    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_0063CF78, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_0063CF58, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_0063CF58, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_0063CF68, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_0063CF68, f32 *, 8) = 0.0f;
        M2C_FIELD(&D_0063CF78, f32 *, 0) = 0.0f;
        M2C_FIELD(&D_0063CF58, f32 *, 0xC) = 0.0f;
        M2C_FIELD(&D_0063CF58, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_0063CF68, f32 *, 0xC) = 0.0f;
        M2C_FIELD(&D_0063CF68, f32 *, 4) = 0.0f;
        M2C_FIELD(&D_0063CF78, f32 *, 0xC) = 0.0f;
        M2C_FIELD(&D_0063CF78, f32 *, 4) = 0.0f;
        func_004C7374(&D_0063CF88, 0, 0x18, &D_0063CF78, &D_0063CF68, &D_0063CF78);
    }
}
