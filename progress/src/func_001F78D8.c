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

M2C_UNK func_001F0068(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_001FC080(void *);                      /* extern */
s32 func_004BDAC8();                                /* extern */
M2C_UNK func_004C8D88(M2C_UNK *);                   /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_005F62D8;

void func_001F78D8(void *arg0) {
    s32 temp_17;
    u8 temp_3;

    temp_3 = M2C_FIELD(arg0, u8 *, 0x11);
    temp_17 = temp_3 != D_0055F920;
    if ((temp_3 ^ D_0055F920) != 0) {
        func_001FC080(arg0);
        if ((func_004BDAC8() & 3) == temp_17) {
            func_001F0068(arg0, 0x70A, 0x70A, 0, 1, 1, 0, 0, 0, 0, 0xF, 0);
        } else {
            func_001F0068(arg0, 3, 3, 0, 1, 1, 0, 0, 0, 0, 0xF, 0);
        }
        func_004C8D88(&D_005F62D8);
    }
}
