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

M2C_UNK func_0023FF78(void *);                      /* extern */
M2C_UNK func_002429D8(void *, s32);                 /* extern */
void *func_003192A0(s32, s32);                      /* extern */

void func_001A9D28(s32 arg0, s32 arg1) {
    s32 temp_4;
    void *temp_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if ((temp_2 != NULL) && ((temp_4 = M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), s32 *, 0xEC), (temp_4 == 0xE)) || (temp_4 == 9))) {
        func_0023FF78(temp_2);
        func_002429D8(temp_2, arg1);
        if (arg1 == 0) {
            M2C_FIELD(temp_2, s16 *, 0x88) = 0;
        }
        func_0023FF78(temp_2);
    }
}
