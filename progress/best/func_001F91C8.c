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
s32 func_002D4270(s32, M2C_UNK);                    /* extern */
extern void *D_0055F988;
extern u32 D_006233FC;

void func_001F91C8(void *arg0) {
    s32 temp_4;

    if ((u32) (D_006233FC + 0x3E8) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x2C);
        if ((temp_4 != 0) && (func_002D4270(temp_4, 0x12) == 0)) {
            D_006233FC = M2C_FIELD(D_0055F988, u32 *, 0x14);
            func_001FC080(arg0);
            func_001F0068(arg0, 0xD59, 0xD59, 0, 0, 1, 0, 0, 0, 0, 0xF, 0);
        }
    }
}
