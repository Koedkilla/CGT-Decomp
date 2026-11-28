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

M2C_UNK func_003C76F0(s32);                         /* extern */
M2C_UNK func_003E7A70(s32);                         /* extern */
M2C_UNK func_003E7AF0(s32, s32, M2C_UNK);           /* extern */
extern s32 D_0055F930;

void func_003C8388(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_5 != 0) {
        func_003C76F0(temp_5 + 0x40);
        func_003E7A70(D_0055F930);
        func_003E7AF0(D_0055F930, M2C_FIELD(arg0, s32 *, 0x18) + 0x40, 1);
    }
}
