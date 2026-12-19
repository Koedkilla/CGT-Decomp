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

s32 func_004C6038(M2C_UNK *);                       /* extern */
M2C_UNK func_004CA0A0(M2C_UNK, M2C_UNK **);         /* extern */
extern M2C_UNK *D_00562430;
extern M2C_UNK *D_00562434;
extern M2C_UNK D_00562440;
extern M2C_UNK D_00562568;
extern s32 D_00562678;
extern M2C_UNK D_00562680;

void func_00377478(void) {
    if (D_00562678 != func_004C6038(&D_00562568)) {
        D_00562430 = &D_00562440;
        D_00562434 = &D_00562680;
        func_004CA0A0(0, &D_00562434);
    }
}
