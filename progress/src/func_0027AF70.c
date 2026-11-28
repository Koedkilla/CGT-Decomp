/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

s32 func_00320F50(s32, M2C_UNK);                    /* extern */
s32 func_003C1C00(void *, M2C_UNK);                 /* extern */
M2C_UNK func_003D7740(s32, s32, M2C_UNK);           /* extern */
extern s32 D_005520AC;
extern s32 D_00556570;

void func_0027AF70(void *arg0) {
    s32 temp_16;

    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    D_00556570 = 0;
    temp_16 = func_003C1C00(arg0 + 0x24, 0xF8733A01);
    func_003D7740(temp_16, func_00320F50(D_005520AC, 0x4078B155), 0);
}
