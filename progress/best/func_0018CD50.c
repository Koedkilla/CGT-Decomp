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

s32 func_00282FC0(M2C_UNK, s32);                    /* extern */
void *func_003BC350(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003BE130(s32);                         /* extern */
M2C_UNK func_003BE180(s32);                         /* extern */
extern M2C_UNK D_00627098;
extern s32 D_006335A0;

void func_0018CD50(s32 arg0) {
    if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) == 0xEA2283CB) {
        if (func_00282FC0(0x4A, M2C_FIELD(&D_00627098, s32 *, 0xC)) != 1) {
            if (func_00282FC0(0x4B, M2C_FIELD(&D_00627098, s32 *, 0xC)) == 1) {
                func_003BE180(arg0);
            }
        } else {
            func_003BE130(arg0);
        }
    }
}
