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

M2C_UNK func_004D5310(s32, s32 *);                  /* extern */
extern s32 *D_007FC568;
extern s32 *D_007FC56C;
extern s32 *D_007FC570;

void func_004E69B8(s32 arg0) {
    s32 temp_4;

    temp_4 = arg0 | 0x20000000;
    if (D_007FC568 != NULL) {
        *D_007FC568 = M2C_FIELD(temp_4, s32 *, 0);
    }
    if (D_007FC56C != NULL) {
        *D_007FC56C = M2C_FIELD(temp_4, s32 *, 4);
    }
    if (D_007FC570 != NULL) {
        *D_007FC570 = M2C_FIELD(temp_4, s32 *, 0x90);
    }
    func_004D5310(temp_4, D_007FC568);
}
