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

M2C_UNK func_003ED148(s32, M2C_UNK);                /* extern */
M2C_UNK func_003ED348(s32, M2C_UNK);                /* extern */
extern s32 D_00662488;

void func_003E8508(void *arg0) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;

    D_00662488 += 1;
    temp_3 = M2C_FIELD(arg0, s32 *, 0x2D4);
    switch (temp_3) {                               /* irregular */
    case 0x1C2:
        temp_4 = M2C_FIELD(arg0, s32 *, 0x14);
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            func_003ED148(temp_4, 0xF8);
        } else {
            func_003ED148(temp_4, 0xE8);
        }
    case 0x1C4:
        break;
    case 0x152:
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x14);
        if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
            func_003ED348(temp_4_2, 0xF8);
        } else {
            func_003ED348(temp_4_2, 0xE8);
        }
        break;
    }
}
