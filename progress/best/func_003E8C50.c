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

M2C_UNK func_003ED148(s32, s32, s32, s32);          /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern s32 D_00564054;
extern M2C_UNK D_0060B4B8;

void func_003E8C50(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_7;

    if (D_00564054 == 0) {
        func_004C8D88(&D_0060B4B8);
        D_00564054 = 1;
    }
    temp_7 = ((M2C_FIELD(arg0, s32 *, 0x30) ^ 1) == 0) ? 0x58 : 8;
    func_003ED148(M2C_FIELD(arg0, s32 *, 0x14), arg1, arg2, ((M2C_FIELD(arg0, s32 *, 0x1CC) ^ 1) == 0) ? (temp_7 | 0x20) : temp_7);
}
