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

void *func_002D25F0(s32, s32);                      /* extern */
s32 func_002D2818(s32, s32);                        /* extern */
M2C_UNK func_004C5FF8(M2C_UNK *);                   /* extern */
s32 func_004C6318(M2C_UNK *);                       /* extern */
s32 func_004C6338(M2C_UNK *);                       /* extern */
extern M2C_UNK D_005F6460;
extern M2C_UNK D_005F6858;
extern M2C_UNK D_005F6870;

void thermal_001fb0b0(void *arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    void *temp_2_2;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_2 = func_002D2818(temp_16, func_004C6318(&D_005F6460));
    if (temp_2 < 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x244) != 0) {
            func_004C5FF8(&D_005F6870);
        }
    } else {
        temp_2_2 = func_002D25F0(M2C_FIELD(arg0, s32 *, 0x2C), temp_2);
        if (temp_2_2 != NULL) {
            temp_16_2 = M2C_FIELD(temp_2_2, s32 *, 4);
            if (temp_16_2 == func_004C6338(&D_005F6858)) {
                M2C_FIELD(arg0, s32 *, 0x248) = (s32) (M2C_FIELD(arg0, s32 *, 0x248) | 0x20000000);
            }
        }
    }
}
