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

void *func_001F9D08(s32);                           /* extern */
s32 func_00242928(void *);                          /* extern */
M2C_UNK func_00242958(void *, s32);                 /* extern */
s32 func_003192A0(s32, s32);                        /* extern */

void func_001A6F60(s32 arg0, s32 arg1) {
    void *temp_2;

    temp_2 = func_001F9D08(func_003192A0(D_0055F9C0, arg0));
    if ((temp_2 != NULL) && (func_00242928(temp_2) == 0)) {
        func_00242958(temp_2, M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), u16 *, 0xB0) * arg1);
    }
}
