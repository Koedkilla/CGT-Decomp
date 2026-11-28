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

s32 func_00242B70(void *);                          /* extern */
extern s32 D_00554D18;
extern void *D_0055F988;

void func_00242768(void *arg0, void *arg1) {
    s32 var_17;

    if (((arg1 == NULL) || ((M2C_FIELD(arg1, s16 *, 0xF02) & 1) != 1)) && (D_00554D18 != 0) && !(M2C_FIELD(arg0, s32 *, 0x70) & 4)) {
        if (arg1 != NULL) {
            M2C_FIELD(arg1, s32 *, 0xF00) = (s32) (M2C_FIELD(arg1, s32 *, 0xF00) & 0xFFFFF7FF);
        }
        if (M2C_FIELD(arg0, s32 *, 0x5C) == 2) {
            M2C_FIELD(arg0, s16 *, 0x8C) = (s16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0xF1);
        }
        var_17 = 1;
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) | 4);
        if (arg1 != NULL) {
            if ((M2C_FIELD(arg1, s32 *, 0x978) & 0xC) == 1) {
                var_17 = ((func_00242B70(arg0) ^ 1) == 0) ? 0 : 1;
            }
        }
        if (var_17 == 1) {
            M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
        }
    }
}
